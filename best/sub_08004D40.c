typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02001AC8[];
void sub_0802F9DC(void *, s32, s32, u8, Byte1);
void *sub_08004D40(void *o, s32 a1, s32 a2, u8 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    *(u8 **)o = D_02001AC8;
    *(s32 *)((u8 *)o + 0x1DC) = 0;
    return o;
}
