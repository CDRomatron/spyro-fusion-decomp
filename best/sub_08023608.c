typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_0802364C(void *, s32, s32, u8, Byte1);
void sub_0802F9DC(void *, void *, s32, s32, Byte1);
extern u8 D_08262E18[];

void *sub_08023608(u8 *p, s32 a1, s32 a2, u8 a3, Byte1 a4) {
    u8 *q;
    sub_0802364C(p, a1, a2, a3, a4);
    *(u32 *)p = 0x02004968;
    q = p + 0x2E8;
    sub_0802F9DC(q, D_08262E18, a2, 0, (Byte1){0});
    return p;
}
