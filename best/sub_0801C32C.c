typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2_32C;
extern u8 D_080DD1E8[];
extern void *sub_08036DBC(s32);
extern s32 sub_08021300(void *, void *, s32, s32, Byte1, Byte1, s32);
extern void sub_08012028(s32, s32);
void sub_0801C32C(u8 *o) {
    Byte1 b0 = {0};
    Byte1 b1 = {0};
    s32 c = 0;
    volatile s32 vals[2];
    s32 r5 = 0;
    s32 i;
    Vec2_32C v = *(Vec2_32C *)(o + 0x178);
    vals[0] = v.x;
    vals[1] = v.y;
    vals[1] += 0xFFFFF600;
    r5 = sub_08021300((void *)sub_08036DBC(0x1E4), D_080DD1E8, vals[0], vals[1], b0, b1, c);
    if (r5 != 0)
        sub_08012028(r5, 2);
    for (i = 0; i <= 2; i++) {
        if (*(s32 *)(o + 0x258 + i * 4) == 0) {
            *(s32 *)(o + 0x258 + i * 4) = r5;
            break;
        }
    }
}
