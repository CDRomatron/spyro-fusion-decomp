#define GOBJ (*(Obj **)0x03002EFC)
typedef struct Frame { u8 pad0[4]; u16 step; } Frame;
typedef struct Sub { u8 pad0[0x0C]; u16 f0C; u8 pad1[4]; u16 f12; u8 pad2[0x20]; u8 *f34; u8 pad3[1]; u8 f39; } Sub;
typedef struct Ent { u8 pad0[0x12]; u8 f12; u8 pad1[4]; u8 f17; u8 f18; u8 f19; u8 pad2[0x2E]; s32 f48; } Ent;
typedef struct Obj { u8 pad0[4]; Sub *f04; u8 pad1[0x10]; Ent *ents[1]; u8 pad2[4]; s32 f20; Frame *f24; Frame *f28; Frame *f2C; s32 f30; s32 f34; u8 pad3[0x10]; s32 f48; u8 pad4[8]; s32 f54; u8 pad5[2]; u8 f5A; u8 pad6[2]; u8 f5D; u8 f5E; u8 pad7[0x15]; u16 f74; } Obj;
void sub_08F9A7C0(s32 *, void *, s32);
void sub_08F99808(Ent *, s32);
void sub_08F99984(Ent *, s32);

static inline void MemZero(void *dst, s32 size)
{
    u8 *p = dst;
    s32 n = size;
    s32 sp0;
    s32 q;
    while ((u32)p & 3) {
        *p++ = 0;
        n--;
    }
    sp0 = 0;
    q = n & -0x20;
    sub_08F9A7C0(&sp0, p, ((q / 4) & 0x1FFFFF) | 0x01000000);
    {
        u8 *d = p + q;
        s32 k = n - q;
        s32 i;
        for (i = 0; i < k; i++)
            *d++ = 0;
    }
}

/*
 * Renders one GAX audio frame for the active multiplayer audio state: clears the
 * work buffer, updates the current track/entity timing and sample pointers, then
 * advances/mixes one or two frame sources and bumps frame counters.
 */
void renderMpGaxAudioFrame(void)
{
    u8 *workBuffer;
    Obj *state;
    if (GOBJ->f54 == 0)
        return;
    workBuffer = GOBJ->f04->f34;
    if (workBuffer != NULL)
        MemZero(workBuffer, 0x40);
    if (GOBJ->f04->f12 > 0xFF)
        GOBJ->f04->f12 = 0xFF;
    GOBJ->ents[GOBJ->f20]->f17 = GOBJ->f04->f12;
    state = GOBJ;
    state->f74 = state->f04->f0C;
    state->ents[state->f20]->f12 = 1;
    if (GOBJ->f5A == 0)
        sub_08F99808(GOBJ->ents[GOBJ->f20], GOBJ->ents[GOBJ->f20]->f48);
    if (GOBJ->f28 != NULL) {
        GOBJ->f5E = 1;
        GOBJ->f2C = GOBJ->f24;
        sub_08F99984(GOBJ->ents[GOBJ->f20], GOBJ->f30 + GOBJ->f2C->step * GOBJ->f48);
        GOBJ->f5E = 2;
        GOBJ->f2C = GOBJ->f28;
        sub_08F99984(GOBJ->ents[GOBJ->f20], GOBJ->f34 + GOBJ->f2C->step * GOBJ->f48);
    } else {
        GOBJ->f5E = 0;
        GOBJ->f2C = GOBJ->f24;
        sub_08F99984(GOBJ->ents[GOBJ->f20], GOBJ->f30 + GOBJ->f2C->step * GOBJ->f48);
    }
    GOBJ->ents[GOBJ->f20]->f48 += 1;
    GOBJ->f48 ^= 1;
    GOBJ->f04->f39 = GOBJ->ents[GOBJ->f20]->f19;
    GOBJ->f5D = 1;
}
