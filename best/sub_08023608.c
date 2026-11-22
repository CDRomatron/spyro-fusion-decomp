typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_0802364C(void *, s32, s32, u8, Byte1);
void sub_0802F9DC(void *, void *, s32, u8, Byte1);
extern u8 D_08262E18[];
extern u8 D_02004968[];

u8 *sub_08023608(u8 *p, s32 a1, s32 a2, s32 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    sub_0802364C(p, a1, a2, b3, (Byte1){b4});
    *(u32 *)p = (u32)D_02004968;
    sub_0802F9DC(p + 0x2E8, D_08262E18, a2, 0, (Byte1){0});
    return p;
}
