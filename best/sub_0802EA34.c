
s32 sub_08007348(s32, s32);
void sub_08007324(s32, s32);
void sub_08001F64(u32, s32);
s32 sub_08014F20(void);
void sub_08014848(void);
s32 sub_080191F4(void);
void sub_080226D4(s32, s32);
void sub_08018F98(void);
extern u8 D_020070C8[];

void sub_0802EA34(u8 *o) {
    s32 v, r;
    if (*(s32 *)(o + 0x3C) < 0) goto end;
    v = *(s32 *)(o + 0x40);
    if (v < 0) goto end;
    r = 0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    goto check;
c1:
    if (((u32)sub_08007348(*(s32 *)(o + 0x2C), 0xBC) << 24) != 0) goto zer;
    sub_08007324(*(s32 *)(o + 0x2C), 0xBC);
    sub_08001F64((u32)&D_020070C8, 0xBC);
    r = 1;
    goto check;
c2:
    if (((u32)sub_08007348(*(s32 *)(o + 0x2C), 0x51) << 24) != 0) goto zer;
    sub_08007324(*(s32 *)(o + 0x2C), 0x51);
    sub_08001F64((u32)&D_020070C8, 0x51);
    r = 1;
    goto check;
zer:
    r = 0;
check:
    if (r == 0) goto end;
    sub_08014F20();
    sub_08014848();
    sub_080226D4(sub_080191F4(), sub_08014F20());
    sub_08018F98();
end:;
}
