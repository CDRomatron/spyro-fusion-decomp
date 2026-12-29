#define GOBJ (*(Obj **)0x0200AEBC)
typedef struct Frame { u8 pad0[4]; u16 step; } Frame;
typedef struct Sub { u8 pad0[0x0C]; u16 f0C; u8 pad1[4]; u16 f12; u8 pad2[0x24]; u8 *f34; u8 pad3[1]; u8 f3D; u8 f3E; } Sub;
typedef struct Ent { u8 pad0[0x12]; u8 f12; u8 pad1[4]; u8 f17; u8 f18; u8 f19; u8 pad2[0x2E]; s32 f48; } Ent;
typedef struct Obj { u8 pad0[4]; Sub *f04; u8 pad1[0x10]; Ent *ents[1]; u8 pad2[4]; s32 f20; Frame *f24; Frame *f28; Frame *f2C; s32 f30; s32 f34; u8 pad3[0x10]; s32 f48; u8 pad4[8]; s32 f54; u8 pad5[2]; u8 f5A; u8 pad6[2]; u8 f5D; u8 f5E; u8 pad7[0x15]; u16 f74; } Obj;
void CpuFastSet(s32 *, void *, s32);
void advanceGaxVoiceState(Ent *, s32);
void sub_08038F78(Ent *, s32);
void updateGaxMixMode(void);
static inline void MemZero(void *dst, s32 size) {
    u8 *p = dst; s32 n = size, sp0, q;
    while ((u32)p & 3) { *p++ = 0; n--; }
    sp0 = 0; q = n & -0x20;
    CpuFastSet(&sp0, p, ((q / 4) & 0x1FFFFF) | 0x01000000);
    { u8 *d = p + q; s32 k = n - q, i; for (i = 0; i < k; i++) *d++ = 0; }
}
/**
 * Advances one GAX mixer frame: clears the work buffer, updates the active
 * voice state/step, mixes the current frame(s), and switches to the next buffer.
 */
void updateGaxMixFrame(void) {
    u8 *mixBuf; Obj *state;
    if (GOBJ->f54 == 0) return;
    mixBuf = GOBJ->f04->f34;
    if (mixBuf != NULL) MemZero(mixBuf, 0x40);
    if (GOBJ->f04->f12 > 0xFF) GOBJ->f04->f12 = 0xFF;
    GOBJ->ents[GOBJ->f20]->f17 = GOBJ->f04->f12;
    state = GOBJ; state->f74 = state->f04->f0C; state->ents[state->f20]->f12 = 1;
    if (GOBJ->f5A == 0) advanceGaxVoiceState(GOBJ->ents[GOBJ->f20], GOBJ->ents[GOBJ->f20]->f48);
    if (GOBJ->f28 != NULL) {
        GOBJ->f5E = 1; GOBJ->f2C = GOBJ->f24;
        sub_08038F78(GOBJ->ents[GOBJ->f20], GOBJ->f30 + GOBJ->f2C->step * GOBJ->f48);
        GOBJ->f5E = 2; GOBJ->f2C = GOBJ->f28;
        sub_08038F78(GOBJ->ents[GOBJ->f20], GOBJ->f34 + GOBJ->f2C->step * GOBJ->f48);
    } else {
        GOBJ->f5E = 0; GOBJ->f2C = GOBJ->f24;
        sub_08038F78(GOBJ->ents[GOBJ->f20], GOBJ->f30 + GOBJ->f2C->step * GOBJ->f48);
    }
    GOBJ->ents[GOBJ->f20]->f48 += 1;
    GOBJ->f48 ^= 1;
    GOBJ->f04->f3D = GOBJ->ents[GOBJ->f20]->f19;
    if (GOBJ->f20 == 1 && GOBJ->f04->f3D != 0) {
        GOBJ->f20 = 0;
        { u8 *r1 = (u8 *)GOBJ->f04; s32 r2 = 1; *(u8 *)(r1 + 0x3E) = r2; }
        updateGaxMixMode();
    }
    GOBJ->f5D = 1;
}
