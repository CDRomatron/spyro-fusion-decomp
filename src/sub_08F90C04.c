void sub_08F9633C(u8 *, s32, s32);
extern void *D_03000684[];
void sub_08F90C04(u8 *o, s32 a1, s32 a2) {
    s32 *p;
    *(s32 *)(o + 0xE0) = a1;
    if (a1 >= 0) {
        s32 v = (s32)D_03000684[a1];
        if (v != 0) sub_08F9633C(o + 0x8C, v, 0);
    }
    {
        s32 neg1 = -1;
        p = (s32 *)(o + 0xE4);
        if (a2 == neg1) *p = 0x258;
        else *p = a2;
    }
}
