/* ---- sub_0801C3A0 ---- */
typedef struct { u8 pad[0x1C0]; s32 h; } A0Inner;
typedef struct { u8 pad[0x264]; A0Inner *c; } A0Outer;
extern u8 D_082DC694[];
void playSpriteAnimation(s32, s32, s32);
void sub_0801D8F8(void *);
void sub_0801C3A0(A0Outer *o) {
    playSpriteAnimation(o->c->h, (s32)&D_082DC694, 0);
    sub_0801D8F8(o);
}

/* ---- sub_0801C3F0 ---- */
typedef struct { u8 pad[0x1C0]; s32 h; } F0Inner;
typedef struct { u8 pad[0x264]; F0Inner *c; } F0Outer;
typedef struct { s32 a, b, c; } F0Tri;
extern u8 D_082C9B0C[];
F0Tri *sub_0801D318(void *);
void sub_0801D438(void *, s32);
void sub_0801D9AC(void *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8);
void sub_0801C3F0(F0Outer *o) {
    playSpriteAnimation(o->c->h, (s32)&D_082C9B0C, 0);
    *(F0Tri *)((u8 *)o + 0x1A0) = *sub_0801D318(o);
    sub_0801D438(o, 1);
    sub_0801D9AC(o, 1);
    applyObjectStateById(o, 1, 0);
    sub_0801D3C8(o, 1, 0);
    *(s32 *)((u8 *)o + 0x1E4) = 0;
}

/* ---- sub_0801C3C8 ---- */
extern u8 D_080E88E8[];
u8 sub_0801C1AC(void);
void sub_0801C32C(void *);
u32 getSoundPlayer(void);
void playSound(u32, u32, u32);
void sub_0801C3C8(void *arg0) {
    if (sub_0801C1AC()) {
        sub_0801C32C(arg0);
        playSound(getSoundPlayer(), (u32)&D_080E88E8, 0x100);
    }
}

/* ---- sub_08038C60 ---- */
void sub_08038C60(u8 *p) {
    u32 z0 = 0;
    u8 z1;
    *(u32 *)(p + 8) = z0;
    *(u32 *)(p + 4) = z0;
    p[0x12] = z0;
    p[0x13] = z0;
    p[0x18] = z0;
    p[0x19] = z0;
    *(u16 *)(p + 0x0C) = 0xFFFF;
    z1 = 0;
    *(u16 *)(p + 0x0E) = 0x4E20;
    p[0x14] = z1;
    *(u16 *)(p + 0x10) = 6;
    p[0x17] = 0xFF;
    p[0x15] = z1;
    p[0x16] = z1;
    p[0x1A] = z1;
    *(u16 *)(p + 0x1C) = z0;
}
