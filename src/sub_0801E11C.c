typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
typedef struct { s32 a, b, c; } Tri;
extern u8 D_0829E628[];
extern u32 gFrameCounter;
void playSpriteAnimation(s32, s32, s32);
Tri *sub_0801D318(void *);
void sub_0801D438(void *, s32);
void sub_0801D9AC(void *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8);

void sub_0801E11C(Outer *o) {
    if (o->c != 0) {
        playSpriteAnimation(o->c->h, (s32)&D_0829E628, 0);
    }
    *(Tri *)((u8 *)o + 0x1A0) = *sub_0801D318(o);
    sub_0801D438(o, 1);
    sub_0801D9AC(o, 1);
    applyObjectStateById(o, 1, 0);
    sub_0801D3C8(o, 1, 0);
    *(s32 *)((u8 *)o + 0x1EC) = gFrameCounter;
    *(s32 *)((u8 *)o + 0x1E4) = 0;
}
