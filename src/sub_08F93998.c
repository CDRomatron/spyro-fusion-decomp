/* identical to sub_08F71884 (matched), with its names changed by decompdecomp */
struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
extern s32 D_030024A8;
extern struct VObj *D_030024AC[];
void *sub_08F717BC(void);
void sub_08F7167C(void *, s32);
extern void addMpScreenObject(u8 *, s32, u8);

void sub_08F71774(void) {
    s32 i;
    for (i = 0; i < D_030024A8; i++) {
        struct VObj *o = D_030024AC[i];
        o->vt[4].fn((u8 *)o + o->vt[4].delta);
    }
    D_030024A8 = 0;
}

void sub_08F717E8(s32 a) {
    addMpScreenObject(sub_08F717BC(), a, 0);
}

void sub_08F717FC(s32 a) {
    sub_08F7167C(sub_08F717BC(), a);
}

struct S1884 { u8 pad[0x110]; u8 *buf; void *slots[1]; };

void sub_08F93998(struct S1884 *o, s32 i, void *src) {
    vu32 *dma;
    o->slots[i] = src;
    dma = (vu32 *)0x040000D4;
    dma[0] = (u32)src;
    dma[1] = (u32)(o->buf + i * 32);
    dma[2] = 0x80000010;
    dma[2];
}
