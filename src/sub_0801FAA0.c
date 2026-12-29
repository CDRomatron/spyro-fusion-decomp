typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
void sub_0801FAD8(u8 *o) {
    VEntry *e;
    if (*(u8 *)(*(u8 **)(o + 0x1C0)) == 0) return;
    e = *(VEntry **)o + 38;
    ((void (*)(void *))e->fn)(o + e->delta);
}

void sub_0801D438(void *, s32);
void sub_08000344(void *, s32, s32, s32);
void sub_0801FAA0(u8 *o) {
    sub_0801D438(o, 0x15);
    sub_08000344(*(u8 **)(o + 0x1BC), 0, 0, 0);
    sub_08000344(*(u8 **)(o + 0x1BC) + 0x18, 0, 0, 0);
    *(s32 *)(o + 0x1E4) = 0xE;
}

typedef struct { u32 a, b, c; } Tri;
u32 *sub_0801FA90(u8 *o, Tri *s) {
    Tri *d = (Tri *)(o + 0x25C);
    *d = *s;
    return (u32 *)d + 3;
}

extern u8 D_082D1CC4[];
extern void applyObjectStateById(u8 *, s32, u8);
void sub_0801D9AC(void *, s32);
void getGameProgress(void);
s32 getCurrentWorld(void);
void playSpriteAnimation(s32, s32, s32);
void sub_0801F9AC(u8 *o) {
    applyObjectStateById(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 9;
    if (o[0x279] != 0 && (getGameProgress(), getCurrentWorld() == 2)) {
        playSpriteAnimation(*(s32 *)(o + 0x1C0), (s32)&D_082D1CC4, 0);
    } else {
        sub_0801D438(o, 0xA);
    }
    sub_0801D9AC(o, 0xA);
}
