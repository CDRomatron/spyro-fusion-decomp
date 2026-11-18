extern s32 D_030024EC;
extern u8 D_0201E7E0[];
extern u8 D_030006E4;
void sub_08F73C98();
void sub_08F73EA8();
void sub_08F761F0();
void sub_08F763A0();
s32 sub_08F76788();
void sub_08F772F4();

void sub_08F73D0C(u8 *o, s32 a) {
    s32 flag = (*(s32 *)o == 1);
    u8 *p;
    if (flag != 0 && a != *(s32 *)(o + 4)) {
        sub_08F73C98(o);
        p = o + 0x34;
        sub_08F763A0(p);
        *(s32 *)(o + 0x6C) = 0;
        *(s32 *)(o + 0x34) = D_030024EC;
        *(s32 *)(o + 0x64) = a;
        *(void **)(o + 0x60) = D_0201E7E0;
        *(s32 *)(o + 8) = 0;
        *(u16 *)(o + 0x46) = 0;
        *(u16 *)(o + 0x44) = 2;
        sub_08F761F0(p);
        if ((sub_08F76788(p) << 24) != 0) {
            *(s32 *)(o + 4) = a;
            sub_08F73EA8(o, 0x100);
            sub_08F772F4(-1, *(s32 *)(o + 0x10));
            D_030006E4 = 1;
            *(s32 *)o = 1;
        }
    }
}
