typedef struct Obj08F8F774 {
    s32 f0;
    u8 pad4[0x14];
    u8 f18[0x20];
    s32 *f38;
    u8 pad3C[0x28];
    u8 f64[0x9C];
    s32 f100[4][2];
    s32 f120;
    s32 f124;
} Obj08F8F774;
struct S03002158 { u8 pad0[0x2C]; s32 f2C[4]; };
struct S0300065C { s32 f0; s32 f4; };
extern struct S03002158 D_03002158;
extern struct S0300065C D_0300065C;
extern s32 D_0200E600[];
extern s32 D_0200E5E0[][2];
extern s32 D_0200E618[];
extern void sub_08F94704(void *, s32, s32, s32);
extern u16 sub_08F8DED8(void *, s32);
extern u8 D_030024B0[];
extern void sub_08F93B38(void *, s32, s32, s32);
extern s32 sub_08F954C8(void *);
extern void sub_08F954DC(void *, s32, s32);
extern void *sub_08F98180(s32);
extern void *sub_08F96C98(void *, void *, s32);
extern void sub_08F935E0(void *, void *);
extern void sub_08F90C04(s32, s32, s32);

void *sub_08F8F774(Obj08F8F774 *o, s32 a1, s32 a2) {
    s32 i;
    s32 *h;
    s32 *h2;
    u8 *q;
    void *p;
    s32 j;
    s32 off;
    s32 v;

    sub_08F94704(o, a1, a2, 4);
    o->f0 = 0x0300080C;
    h = &o->f120;
    q = o->f18;
    *h = sub_08F8DED8(q, 0xE10);
    h2 = &o->f124;
    *h2 = sub_08F8DED8(q, 0x708);
    v = D_0300065C.f4;
    sub_08F93B38(D_030024B0, v + (4 - a2) * 32, 0, 1);
    i = 0;
    goto test1;
body1:
        sub_08F954DC(&D_03002158, i, D_0200E600[D_03002158.f2C[i]]);
        o->f100[i][0] = D_0200E5E0[i][0];
        o->f100[i][1] = D_0200E5E0[i][1];
        p = sub_08F96C98(sub_08F98180(0x54), o->f100[i], D_0200E618[i]);
        sub_08F935E0(o->f64, p);
    i++;
test1:
    if (i < sub_08F954C8(&D_03002158)) goto body1;
    j = 0;
    goto test2;
body2:
    off = j * 4;
        switch (*(s32 *)((u8 *)D_03002158.f2C + off)) {
        case 1:
            break;
        case 2:
            sub_08F90C04(*(s32 *)(off + (s32)o->f38), 1, -1);
            break;
        case 3:
            sub_08F90C04(*(s32 *)(off + (s32)o->f38), 1, -1);
            break;
        case 4:
            sub_08F90C04(*(s32 *)(off + (s32)o->f38), 1, -1);
            break;
        case 5:
            sub_08F90C04(*(s32 *)(off + (s32)o->f38), 1, -1);
            break;
        }
    j++;
test2:
    if (j < sub_08F954C8(&D_03002158)) goto body2;
    return o;
}
