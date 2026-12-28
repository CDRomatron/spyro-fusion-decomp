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

void sub_08F77CD4(MacroVoice *v) {
    MacroInst *inst = v->inst;
    MacroStep *step;
    MacroSample *s;
    u32 i;

    if (v->pos >= inst->numSteps) {
        v->volume = 0;
        if (v->pitch == -30000)
            v->f40 = 0x80000000;
        return;
    }
    step = &inst->steps[v->pos];
    v->pos++;
    if (step->note != 0) {
        v->pitch = (step->note - 2) << 5;
        v->f13 = step->f1;
        if (step->sample != 0) {
            v->sample = step->sample - 1;
            s = &inst->samples[v->sample];
            v->f38 = 0;
            v->f5 = 1;
            v->fB = 0xFF;
            v->looping = 0;
            if (s->loopType != 0 && s->loopStart < s->end && s->loopLen > 0
                && s->f16 != 0 && s->f14 != 0) {
                v->looping = 1;
                v->f3C = s->start;
                v->f38 = v->f3C << 11;
                v->f8 = s->f16;
                v->f7 = 1;
                if (v->f3C + s->loopLen > s->end)
                    v->f7 = 0xFF;
            } else {
                v->f38 = s->start << 11;
            }
        }
    }
    v->f1C = 0;
    v->f1E = 0;
    for (i = 0; i < 2; i++) {
        u32 raw = step->cmds[i];
        if ((raw >> 8) != 0) {
            u32 param = raw & 0xFF;
            switch (raw >> 8) {
            case 1:
                v->f1E = param;
                break;
            case 2:
                v->f1E = -param;
                break;
            case 5:
                if (v->loopCount == 0 || --v->loopCount != 0)
                    v->pos = param;
                break;
            case 6:
                if (v->loopCount == 0)
                    v->loopCount = param ? param + 1 : 0;
                break;
            case 10:
                v->f1C = param;
                break;
            case 11:
                v->f1C = -param;
                break;
            case 12:
                v->fB = param;
                break;
            case 15:
                v->volume = param;
                break;
            }
        }
    }
}
