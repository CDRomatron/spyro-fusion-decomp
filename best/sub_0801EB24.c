s32 sub_0801D0CC(u8 *, u8 *);
s32 sub_0801F744(u8 *);
void sub_0801F960(u8 *);

u8 sub_0801EB24(u8 *o, u8 *a1) {
    u8 r6 = 0;
    s32 n = *(s32 *)(a1 + 4) - 4;
    s32 *p;

    if ((u32)n <= 0x47) {
        switch (n) {
        case 0: break;
        default: break;
        }
    }
    r6 = (u8)sub_0801D0CC(o, a1);
    {
        s32 t = *(s32 *)(a1 + 4);
        if (t <= 0x12 && t >= 0x0F) {
            p = (s32 *)(o + 0x27C);
            if (*p == -1)
                *p = sub_0801F744(o);
            *p = *p - 1;
            if (*p == 0)
                sub_0801F960(o);
        }
    }
    return r6;
}
