typedef struct {
    u8 note;
    u8 f1;
    u8 sample;
    u8 f3;
    u16 cmds[2];
} MacroStep;

typedef struct {
    u8 f0;
    u8 f1;
    u8 loopType;
    u8 f3;
    s32 start;
    s32 loopStart;
    s32 end;
    s32 loopLen;
    u16 f14;
    u16 f16;
} MacroSample;

typedef struct {
    u8 pad0[0x11];
    u8 numSteps;
    u8 pad12[2];
    MacroStep *steps;
    MacroSample samples[1];
} MacroInst;

typedef struct {
    u8 pad0[4];
    u8 sample;
    u8 f5;
    u8 looping;
    u8 f7;
    u8 f8;
    u8 pad9[2];
    u8 fB;
    u8 padC[2];
    s16 pitch;
    u8 pad10[2];
    u8 volume;
    u8 f13;
    u8 pad14[2];
    u8 loopCount;
    u8 pad17[5];
    s16 f1C;
    s16 f1E;
    u8 pad20[6];
    u16 pos;
    u8 pad28[4];
    MacroInst *inst;
    u8 pad30[8];
    s32 f38;
    s32 f3C;
    s32 f40;
} MacroVoice;

/**
 * Advances one GAX overlay-1 macro voice by one instrument step: applies note/sample/loop setup
 * and executes step commands (pitch/volume slides, looping, position jumps).
 */
void gaxStepMacroVoiceOv1(MacroVoice *voice) {
    MacroInst *instrument = voice->inst;
    MacroStep *step;
    MacroSample *sample;
    u32 i;

    if (voice->pos >= instrument->numSteps) {
        voice->volume = 0;
        if (voice->pitch == -30000)
            voice->f40 = 0x80000000;
        return;
    }
    step = &instrument->steps[voice->pos];
    voice->pos++;
    if (step->note != 0) {
        voice->pitch = (step->note - 2) << 5;
        voice->f13 = step->f1;
        if (step->sample != 0) {
            voice->sample = step->sample - 1;
            sample = &instrument->samples[voice->sample];
            voice->f38 = 0;
            voice->f5 = 1;
            voice->fB = 0xFF;
            voice->looping = 0;
            if (sample->loopType != 0 && sample->loopStart < sample->end && sample->loopLen > 0
                && sample->f16 != 0 && sample->f14 != 0) {
                voice->looping = 1;
                voice->f3C = sample->start;
                voice->f38 = voice->f3C << 11;
                voice->f8 = sample->f16;
                voice->f7 = 1;
                if (voice->f3C + sample->loopLen > sample->end)
                    voice->f7 = 0xFF;
            } else {
                voice->f38 = sample->start << 11;
            }
        }
    }
    voice->f1C = 0;
    voice->f1E = 0;
    for (i = 0; i < 2; i++) {
        u32 raw = step->cmds[i];
        if ((raw >> 8) != 0) {
            u32 param = raw & 0xFF;
            switch (raw >> 8) {
            case 1:
                voice->f1E = param;
                break;
            case 2:
                voice->f1E = -param;
                break;
            case 5:
                if (voice->loopCount == 0 || --voice->loopCount != 0)
                    voice->pos = param;
                break;
            case 6:
                if (voice->loopCount == 0)
                    voice->loopCount = param ? param + 1 : 0;
                break;
            case 10:
                voice->f1C = param;
                break;
            case 11:
                voice->f1C = -param;
                break;
            case 12:
                voice->fB = param;
                break;
            case 15:
                voice->volume = param;
                break;
            }
        }
    }
}
