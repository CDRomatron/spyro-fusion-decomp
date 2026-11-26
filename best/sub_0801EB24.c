extern u8 D_0805DC28;
extern u8 D_0805DD98;
extern u8 D_080E8768;
s32 sub_0800D94C(u8 *);
void sub_08014900(s32, s32);
s32 sub_08014908(u8 *);
s32 sub_08014F20(u8 *);
void sub_0801B5F8(u8 *);
s32 sub_0801D0CC(u8 *, u8 *);
s32 sub_0801D3A0(u8 *, s32);
s32 sub_0801D3AC(u8 *);
s32 sub_0801D3B8(u8 *);
s32 sub_0801F744(u8 *);
void sub_0801F960(u8 *);
s32 sub_0801FB34(u8 *);
s32 sub_0801FBD8(u8 *);
s32 sub_0801FED8(u8 *);
void sub_08029B0C(u8 *, u8 *, s32);
s32 sub_08029C8C(u8 *);

u8 sub_0801EB24(u8 *o, u8 *a1) {
    u8 r6 = 0;
    s32 n = *(s32 *)(a1 + 4) - 4;
    s32 t, t2;

    if ((u32)n <= 0x47) {
        switch (n) {
        case 15: case 18: case 19: case 20: case 23:
            *(o + 0x278) = 1;
            t = sub_0801FED8(o);
            goto trunc;
        case 21:
            t = sub_0800D94C(o);
            if ((u8)t != 0)
                sub_0801B5F8(&D_0805DC28);
            r6 = 1;
            goto epilogue;
        case 16:
            sub_0801FBD8(o);
            r6 = 1;
            goto epilogue;
        case 17:
            sub_0801FB34(o);
            r6 = 1;
            goto epilogue;
        case 65:
            *(o + 0x278) = 1;
            t = sub_0801D3B8(o);
            if ((u8)t == 0)
                goto epilogue;
            r6 = 1;
            goto epilogue;
        case 71:
            t = sub_0801D3AC(o);
            if ((t << 24) > 3) goto epilogue;
            sub_0801B5F8(&D_0805DD98);
            sub_08029C8C(&D_0805DD98);
            sub_08029B0C(&D_0805DD98, &D_080E8768, 0x100);
            t = sub_0801D3AC(o);
            t = sub_08014908(sub_08014F20(sub_0801D3A0(o, t + 1)));
            if ((u8)t == 0) { r6 = 1; goto epilogue; }
            t2 = sub_08014F20(t);
            sub_08014900(t2, sub_0801D3AC(o));
            r6 = 1;
            goto epilogue;
        case 0:
            r6 = (u8)sub_0801D0CC(o, a1);
            *(s32 *)(o + 0x268) = 0;
            goto epilogue;
        case 35:
            goto epilogue;
        default:
            break;
        }
    }
    t = sub_0801D0CC(o, a1);
trunc:
    r6 = (u8)t;
epilogue:
    t = *(s32 *)(a1 + 4);
    if (t > 0x12) goto end;
    if (t < 0x10) goto end;
    {
        s32 *p = (s32 *)(o + 0x27C);
        if (*p == -1)
            *p = sub_0801F744(o);
        *p = *p - 1;
        if (*p == 0)
            sub_0801F960(o);
    }
end:
    return r6;
}
