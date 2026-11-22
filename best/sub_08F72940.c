extern u8 D_03002368[];
extern s32 *D_03003110[];
extern s32 *D_03003120;
extern u8 D_0200E778[];
extern u8 D_0200E784[];
extern u8 D_0200E790[];
extern u8 D_0200E796[];
extern u8 D_0200E7A0[];

s32 sub_08F6D658(s32, u8);
s32 sub_08F6EB3C(s32);
void sub_08F7070C(u8 *, s32);
void sub_08F70730(u8 *, s32);
void sub_08F73F70(u8 *, s32);
void sub_08F740DC(u8 *, s32, s32);

void sub_08F72940(u8 *o) {
    s32 v;
    u8 *t10;
    u8 *t2;
    s32 i;
    s32 **pp20;

    v = (*(s32 *)(o + 0x50) - sub_08F6EB3C((s32)D_03002368)) & 3;
    if (v & 1) {
        t10 = D_0200E784;
        t2 = D_0200E796;
    } else {
        t10 = D_0200E778;
        t2 = D_0200E790;
    }
    if (v & 2) {
        sub_08F7070C(o + 0x84, 1);
        sub_08F70730(o + 0x84, 1);
        sub_08F7070C(o + 0x14, 1);
        sub_08F70730(o + 0x14, 1);
        sub_08F7070C(o + 0xBC, 1);
        sub_08F70730(o + 0xBC, 1);
    }
    i = 0;
    goto test;
loop:
    pp20 = &D_03003120;
    *(s32 *)(o + 0xF4 + i * 4) = sub_08F6D658(*pp20, t10[i]);
    if (i <= 5) {
        *(s32 *)(o + 0x124 + i * 4) = sub_08F6D658(
            (s32)D_03003110[*(s32 *)(o + 0x4C)], t2[i]);
    }
    i++;
test:
    if (i <= 0xB) goto loop;
    pp20 = &D_03003120;
    sub_08F73F70(o + 0x84, sub_08F6D658(*pp20, D_0200E7A0[*(s32 *)(o + 0x4C)]));
    sub_08F740DC(o + 0x84, *(s32 *)(o + 0xF4), 0);
    sub_08F740DC(o + 0x14, *(s32 *)(o + 0x124), 0);
}
