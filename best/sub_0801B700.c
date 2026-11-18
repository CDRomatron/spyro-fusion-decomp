extern u8 D_02006F60[];
extern s32 D_02006F78;
void sub_0801B590(void *, s32);
void sub_0801B5D0(void *);
void sub_08036DFC(void (*)(void));
void sub_0802B1B0(void *);

void sub_0801B6C8(void) {
    sub_0801B590(D_02006F60, 2);
}

void sub_0801B6E8(u8 *o, s32 v) {
    u8 *p = *(u8 **)(o + 0x1C0);
    if (*(s32 *)(p + 0xC) != v)
        sub_0802B1B0(p);
}

void *sub_0801B69C(void) {
    if (D_02006F78 == 0) {
        sub_0801B5D0(D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    return D_02006F60;
}

typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_020037B8[];
struct S1B700 { void *vt; u8 pad[0x158]; u8 f0:1; u8 f1:1; u8 f2:1; };
void sub_0802F9DC(void *, s32, s32, u8, Byte1);
struct S1B700 *sub_0801B700(struct S1B700 *o, s32 a1, s32 a2, u8 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    o->vt = D_020037B8;
    o->f1 = 0;
    o->f2 = 0;
    return o;
}
