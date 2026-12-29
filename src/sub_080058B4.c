struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct { struct VEntry0 *vt; } OE380;
extern s32 D_080DA3F0;
void sub_08005884(OE380 *o) {
    s32 v;
    v = *(s32 *)((u8 *)o + 0x18C);
    if (v > D_080DA3F0) {
        struct VEntry0 *e = (struct VEntry0 *)((u8 *)o->vt + 0x148);
        e->fn((u8 *)o + e->delta);
    }
}

extern u8 D_080E887C[];
u32 getSoundPlayer(void);
void playSound(u32, u32, u32);
void sub_0801D438(void *, s32);
extern void sub_0801D3C8(u8 *, s32, u8);
void sub_080058B4(u8 *o) {
    o[0x269] = 0;
    *(s32 *)(o + 0x27C) = -1;
    playSound(getSoundPlayer(), (u32)&D_080E887C, 0x100);
    sub_0801D438(o, 3);
    sub_0801D3C8(o, 3, 0);
    *(s32 *)(o + 0x1E4) = 2;
}

void *getObjectListItem(void *, s32);
void *getObjectsOfType(s32);
void *sub_08005900(u8 *o) {
    u8 *p = NULL;
    s32 i = 0;
    goto test;
body:
    p = NULL;
    i++;
test:
    if (i > 0xF) return p;
    p = getObjectListItem(getObjectsOfType(5), i);
    if (*(s32 *)(p + 0x1E0) == *(s32 *)(o + 0x274)) return p;
    goto body;
}
