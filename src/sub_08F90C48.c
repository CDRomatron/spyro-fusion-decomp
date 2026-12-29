void sub_08F920F4(u8 *, s32);
void sub_08F96C98(u8 *, s32, s32);
void *sub_08F90F00(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    sub_08F96C98(o, a2, a4);
    *(u32 *)o = 0x030008D4;
    *(s32 *)(o + 0x54) = a1;
    *(s32 *)(o + 0x58) = a3;
    *(s32 *)(o + 0x5C) = 0;
    *(s32 *)(o + 0x60) = a5;
    sub_08F920F4(o + 0x1C, 0);
    return o;
}

void sub_08F90EF4(u8 *o) {
    *(s32 *)(o + 0xF0) = -1;
}

u8 sub_08F9758C(s32 *, s32 *);
void mpInitSprite(u8 *, u32);
void mpDrawSprite(u8 *, s32 *, u32, s32);
void mpDestroySprite(u8 *, s32);
extern void *D_03000674[];
void sub_08F90E94(u8 *o, s32 *p) {
    s32 zero = 0;
    u8 buf[0x38];
    s32 a = p[0];
    s32 b = p[1];
    if ((u8)sub_08F9758C(&a, &b) != 0) {
        mpInitSprite(buf, (u32)D_03000674[*(u32 *)(o + 0xC4)]);
        mpDrawSprite(buf, &a, 0x030012EC, zero);
        mpDestroySprite(buf, 2);
    }
}

s32 sub_08F90C48(u8 *o) {
    return *(s32 *)(o + 0xE0);
}
