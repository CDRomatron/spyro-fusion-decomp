extern void sub_080192B8(void *, void *);
extern void *sub_08036DBC(s32);
extern s32 sub_08032E98(s32);
extern s32 sub_0802D26C(void *, s32, void *, void *);
extern void sub_08014F20(void);
extern s32 sub_08014E0C(void);
extern s32 sub_08014E08(void);
extern void sub_0801B4B8(u8 *, s32, s32);
extern s32 sub_08019804(u8 *);
extern s32 sub_08019BA8(s32, void *, s32 *);
extern void sub_0801B2F4(s32, s32);
extern void sub_08019650(u8 *, s32);

u8 *sub_0802542C(u8 *arg0) {
    sub_080192B8(arg0, (void *)0x080D8098);
    *(u32 *)arg0 = 0x02004B48;
    {
        s32 sz = 0x94 << 1;
        s32 a = (s32)sub_08036DBC(sz);
        s32 b = sub_08032E98(0x080D265C);
        s32 c = sub_0802D26C((void *)a, b, (void *)0x0805E57C, (void *)0x0200716C);
        s32 v8, v7, v9;
        u32 *tbl;
        s32 sp[2];
        *(u32 *)(arg0 + 0x38) = c;
        sub_08014F20();
        v8 = sub_08014E0C();
        sub_08014F20();
        v7 = sub_08014E08();
        v9 = (s32)sub_08036DBC(sz);
        tbl = (u32 *)(0x08062884 + v8 * 12);
        b = sub_08032E98(*tbl);
        sub_0801B4B8(arg0, sub_0802D26C((void *)v9, b, (void *)0x0805E56C, (void *)0x0200716C), 1);
        {
            s32 *p2 = *(s32 **)((u8 *)0x08062888 + v8 * 12);
            s32 off = v7 * 36;
            b = sub_08032E98(*(s32 *)((u8 *)p2 + off));
        }
        sub_0801B4B8(arg0, sub_0802D26C((void *)sub_08036DBC(sz), b, (void *)0x0805E574, (void *)0x0200716C), 1);
        sub_0801B4B8(arg0, *(u32 *)(arg0 + 0x38), 1);
        *(u32 *)(arg0 + 0x2C) = 1;
        sp[1] = *(s32 *)0x0805E568;
        sp[0] = *(s32 *)0x0805E564;
        {
            s32 sz2 = 0x9E << 1;
            sub_0801B2F4(sub_08019804(arg0), sub_08019BA8(sz2, (void *)0x0805E584, sp));
            sp[0] += 0x3F;
            sub_0801B2F4(sub_08019804(arg0), sub_08019BA8(sz2, (void *)0x0805E594, sp));
            sp[0] += 0x3F;
            sub_0801B2F4(sub_08019804(arg0), sub_08019BA8(sz2, (void *)0x0805E5A4, sp));
        }
        sub_08019650(arg0, 0);
    }
    return arg0;
}
