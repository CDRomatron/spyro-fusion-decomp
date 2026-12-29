typedef struct { u16 unk0, unk2, unk4, unk6; } AnimDef;
typedef struct {
    AnimDef *unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u16 unk10;
    u8 unk12;
    u8 unk13;
    s8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    s16 unk1C;
} AnimState;
typedef struct { u8 pad[0x14]; vu8 unk14; } Unk38C94b;
typedef struct { u8 pad[4]; Unk38C94b *unk4; } Unk38C94a;
extern Unk38C94a *gGaxState;

/**
 * Advances a GAX voice animation/state when its timer elapses, updating frame/step counters and flags.
 * Returns 0.
 */
s32 advanceGaxVoiceState(AnimState *state, s32 time) {
    AnimDef *def;
    u32 hi;
    s32 ticks;
    u8 c;
    u16 saved;
    u16 value;
    if ((state->unk4 != time) && (state->unk12 != 0)) {
        u8 lo = state->unk10;
        saved = state->unk10;
        if ((lo != 0) && ((state->unk19 = 0, ((s8)state->unk14) <= 0))) {
            if (state->unk1A != 0) {
                *(volatile u8 *)&state->unk1A = 0;
                state->unkE = state->unk0->unk2;
                def = state->unk0;
            } else {
                state->unkE++;
                def = state->unk0;
            }
            value = state->unk10;
            hi = value >> 8;
            if (hi != 0) {
                u32 w = 0xFF;
                w &= value;
                state->unk10 = hi | (w << 8);
            }
            ticks = ((s8)gGaxState->unk4->unk14) - 1;
            ticks += (u8)state->unk10;
            saved = state->unk10;
            if (ticks < 0) ticks = 0;
            state->unk14 = ticks;
            if (state->unkE >= def->unk2) {
                state->unkE = 0;
                state->unk1C = 0;
                state->unk16 = 1;
                state->unkC++;
                if (state->unkC >= def->unk4) {
                    if (state->unk18 != 0) {
                        state->unk12 = 0;
                        state->unk10 = 0;
                    }
                    state->unk19 = 1;
                    state->unkC = def->unk6;
                    saved = state->unk10;
                }
            } else {
                state->unk16 = 0;
            }
            state->unk15 = 1;
        } else {
            state->unk14 = state->unk14 - 1;
            state->unk15 = 0;
        }
        if ((state->unk10 & 0xFF) == 0) state->unk19 = 1;
        state->unk4 = time;
        if (state->unk8 == 0) state->unk8 = time;
        if (state->unk13 != 0) state->unk13--;
    }
    return 0;
}
