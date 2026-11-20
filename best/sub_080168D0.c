typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_080DD240[];
void *sub_08036DBC(s32);
void *sub_08021300(void *, void *, s32, s32, Byte1, Byte1, s32);
void sub_08012028(s32, s32);
void sub_080168D0(u8 *p) {
    s32 *q = (s32 *)(p + 0x178);
    s32 x = q[0];
    s32 y = q[1];
    s32 v = 0;
    s32 off = 0x1E4;
    void *alloc = sub_08036DBC(off);
    v = (s32)sub_08021300(alloc, D_080DD240, x, y, (Byte1){v}, (Byte1){v}, v);
    if (v) sub_08012028(v, 2);
    *(s32 *)(p + 0x1E0) = *(s32 *)(p + off);
}
