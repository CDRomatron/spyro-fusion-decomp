typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
void sub_08021300(void *, s32, s32, s32, Byte1, Byte1, s32);
void *sub_080185D8(void **o, s32 a, s32 b, s32 c) {
    sub_08021300(o, a, b, c, (Byte1){{0},{}}, (Byte1){{0},{}}, 0);
    *o = (void *)0x020033E8;
    return o;
}
