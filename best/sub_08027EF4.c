typedef struct { s32 a, b; u8 t; u8 pad[3]; } Data12;
typedef struct { s32 pad; Data12 data; } Glob;
extern Glob D_02006C04;
extern u8 D_0805DB44[], D_0805DB50[], D_0805DD3C[];
extern u8 D_080E8684[], D_080E8690[], D_080E869C[];

extern s32 sub_08014F20(void);
extern s32 sub_08014E00(void);
extern s32 sub_08014E08(void);
extern void sub_0800023C(s32, u8 *, s32);
extern void sub_08029B0C(s32, u8 *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08014DA4(s32, s32);
extern void sub_08014DD0(s32, s32);
extern void sub_0801B5F8(u8 *);
extern void sub_0800C484(u8 *);

void sub_08027EF4(u8 *o) {
    Data12 local;
    s32 flags, flags2, one;
    u8 t;
    s32 a, v, f;
    sub_08014F20();
    sub_0800023C(sub_08014E00(), o + 0x39, 0xA);
    local = D_02006C04.data;
    flags = *(s32 *)&D_02006C04.data.t & 0xF0;
    flags2 = flags;
    t = local.t;
    one = 1;
    if ((one & t) == 0) goto noflag;
    v = *(s32 *)(o + 0x50);
    switch (v) {
    case 0:
        a = sub_08014F20();
        if (sub_08014E00() >= *(s32 *)(*(u8 **)(o + 0x44) + 4)) {
            sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
            f = *(s32 *)(*(u8 **)(o + 0x44) + 4);
            sub_08014DD0(a, -f);
            v = *(s32 *)(*(u8 **)(o + 0x44) + 8);
            if (v > 3) goto end;
            if (v < 0) goto end;
            sub_08014F20();
            sub_08014DA4(a, sub_08014E08() + 1);
            sub_0801B5F8(D_0805DB50);
        } else {
            sub_08029B0C(sub_08029C8C(), D_080E869C, 0x100);
            o[0x38] = one;
        }
        break;
    case 1:
        sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
        sub_0801B5F8(D_0805DD3C);
        break;
    case 2:
        sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
        sub_0801B5F8(D_0805DB44);
        break;
    }
    goto end;
noflag:
    if (flags == 0xA0 || flags == 0x80 || flags == 0x90) {
        sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
        o[0x38] = 0;
        v = *(s32 *)(o + 0x50) + 1;
        *(s32 *)(o + 0x50) = v;
        if (v == 3) *(s32 *)(o + 0x50) = 0;
        if (*(s32 *)(o + 0x50) == 0 && *(s32 *)(*(u8 **)(o + 0x44) + 4) != 0)
            *(u8 *)(*(u8 **)(o + 0x4C) + 0x24) = 0;
        else
            *(u8 *)(*(u8 **)(o + 0x4C) + 0x24) = 1;
    } else if (flags2 == 0x60 || flags2 == 0x40 || flags2 == 0x50) {
        sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
        o[0x38] = 0;
        v = *(s32 *)(o + 0x50) - 1;
        *(s32 *)(o + 0x50) = v;
        if (v < 0) *(s32 *)(o + 0x50) = 2;
        if (*(s32 *)(o + 0x50) == 0 && *(s32 *)(*(u8 **)(o + 0x44) + 4) != 0)
            *(u8 *)(*(u8 **)(o + 0x4C) + 0x24) = 0;
        else
            *(u8 *)(*(u8 **)(o + 0x4C) + 0x24) = 1;
    } else if (t & 2) {
        sub_0801B5F8(D_0805DB44);
    }
end:
    sub_0800C484(o);
}
