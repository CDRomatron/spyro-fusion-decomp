typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_08021300(void *, s32, s32, s32, Byte1, Byte1, s32);
void **sub_080185D8(void **o, s32 a, s32 b, s32 c) {
    Byte1 y, z;
    y.b = 0;
    z.b = 0;
    sub_08021300(o, a, b, c, y, z, 0);
    *o = (void *)0x020033E8;
    return o;
}
