typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02002650[];
void sub_0802F9DC(void *, s32, s32, u8, Byte1);
void *sub_0800B7E0(u8 *o, s32 a1, s32 a2, s32 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    *(u32 *)o = (u32)D_02002650;
    *(s32 *)(o + 0x1E4) = 0;
    return o;
}
