s32 sub_08014F20(void);
void sub_08014DD0(s32, s32);
void sub_080035D8(u8 *);
void sub_080035BC(u8 *);
void sub_08000310(u8 *, s32);
void sub_08000318(u8 *, s32);
s32 sub_08000222(void);
s32 sub_0800D90C(u8 *);
s32 sub_0800D8EC(u8 *);
s32 sub_0800027C(u8 *, s32, s32);
void sub_08023ADC(u8 *);

void sub_080034C4(u8 *arg0) {
    s32 temp_r4, temp_r1;
    u8 **var_r5;
    u8 *obj;
    u8 *slot;

    if ((s32)(arg0[0x15C] << 0x1B) < 0) {
        sub_08014DD0(sub_08014F20(), 1);
        sub_080035D8(arg0);
        *(s32 *)(arg0 + 0x2E8) += 1;
        sub_080035BC(arg0);
        slot = arg0 + 0x1BC;
        obj = *(u8 **)slot;
        temp_r4 = *(s32 *)(obj + 0x14);
        var_r5 = (u8 **)slot;
        if (temp_r4 < 0 && temp_r4 > -0x1CC) {
            sub_08000310(obj, temp_r4 - 0x19);
        }
        temp_r1 = temp_r4 - 1;
        if ((u32)temp_r1 <= 0x1CA) {
            sub_08000310(*var_r5, temp_r1 + 0x1A);
        }
        if (temp_r4 == 0) {
            if ((sub_08000222() & 0x100) != 0)
                sub_08000310(*var_r5, 0x19);
            else
                sub_08000310(*var_r5, -0x19);
        }
    }
    if (((u32)sub_0800D90C(arg0) << 24) != 0 || (var_r5 = (u8 **)(arg0 + 0x1BC), ((u32)sub_0800D8EC(arg0) << 24) != 0)) {
        sub_08000318(*var_r5, 0);
        obj = *var_r5;
        sub_08000310(obj, -*(s32 *)(obj + 0x14));
        var_r5 = (u8 **)(arg0 + 0x1BC);
    }
    obj = *(u8 **)(arg0 + 0x1C0);
    {
        u8 *e = *(u8 **)(obj + 0x30);
        sub_0800027C(obj + *(s16 *)(e + 0x18), (u32)*(s32 *)(*var_r5 + 0x14) >> 31, *(s32 *)(e + 0x1C));
    }
    sub_08023ADC(arg0);
}
