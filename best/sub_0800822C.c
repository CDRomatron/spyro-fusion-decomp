void sub_080076D4(u32, s32);
u32 sub_08029C8C(void);
void sub_08029B0C(u32, u32, u32);

void sub_0800822C(u8 *o) {
    u8 *f;
    s32 t;
    s32 d;
    s32 idx;
    u32 v;
    t = *(s32 *)(o + 0xE8);
    if (t < *(s32 *)(o + 0xF8) - 1) {
        f = o + 0x38;
        if (*f != 0) {
            v = ((u32 *)*(u32 *)(o + 0x5C))[*(s32 *)(o + 0x44)];
        } else {
            d = *(s32 *)(o + 0xEC) - *(s32 *)(o + 0xF4);
            idx = ((t - *(s32 *)(o + 0xF0)) * 3 + d) * 4;
            v = *(u32 *)(o + 0x74 + idx);
        }
        sub_080076D4(v, 0);
        t = *(s32 *)(o + 0xE8) + 1;
        *(s32 *)(o + 0xE8) = t;
        if (*f != 0) {
            v = ((u32 *)*(u32 *)(o + 0x5C))[*(s32 *)(o + 0x44)];
        } else {
            d = *(s32 *)(o + 0xEC) - *(s32 *)(o + 0xF4);
            idx = ((t - *(s32 *)(o + 0xF0)) * 3 + d) * 4;
            v = *(u32 *)(o + 0x74 + idx);
        }
        sub_080076D4(v, 1);
        sub_08029B0C(sub_08029C8C(), 0x080E8684, 0x100);
    }
}
