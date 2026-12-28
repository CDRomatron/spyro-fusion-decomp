extern s32 sub_08014F20(void);
extern s32 sub_08014E0C(u8 *);
extern void *sub_08014D6C(void *, s32);
extern s32 sub_0801980C(u8 *);
extern void sub_08019870(u8 *);
extern s32 sub_08025DA0(u8 *);
extern void sub_0802D18C(u8 *, s32);
extern s32 sub_08032E98(s32 **);
extern u8 D_08062884[];
extern u8 D_080D295C[];
extern u8 D_080D2960[];
extern u8 D_080D2964[];

void sub_08025C78(u8 *o) {
    s32 v38, a, b, str, sel;
    v38 = *(s32 *)(o + 0x38);
    a = sub_08014F20();
    b = sub_08014E0C((u8 *)sub_08014F20());
    str = sub_08032E98((s32 **)*(s32 **)sub_08014D6C((void *)a, b));
    sub_0802D18C((u8 *)v38, str);
    sel = sub_0801980C(o);
    switch (sel) {
    case 0:
        sub_0802D18C((u8 *)*(s32 *)(o + 0x3C), sub_08032E98((s32 **)D_080D295C));
        break;
    case 1:
        sub_0802D18C((u8 *)*(s32 *)(o + 0x3C), sub_08032E98((s32 **)D_080D2960));
        break;
    case 2:
        sub_0802D18C((u8 *)*(s32 *)(o + 0x3C), sub_08032E98((s32 **)D_080D2964));
        break;
    default: {
        s32 v3C, b2, c, str2, off;
        u32 ptr, base;
        v3C = *(s32 *)(o + 0x3C);
        b2 = sub_08014E0C((u8 *)sub_08014F20());
        c = sub_08025DA0(o);
        base = (u32)D_08062884;
        off = b2 * 12;
        base += 4;
        ptr = *(u32 *)(base + off);
        str2 = sub_08032E98((s32 **)*(u32 *)(ptr + c * 36));
        sub_0802D18C((u8 *)v3C, str2);
        break;
    }
    }
    sub_08019870(o);
}
