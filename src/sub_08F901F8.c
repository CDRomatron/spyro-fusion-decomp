extern s32 D_03002E68;
extern u8 D_03002158[];
extern u8 D_0200E6E8[];
extern u8 D_0200E6EC[];

typedef struct { u8 f0 : 1; u8 f1 : 7; } B8;

s32 sub_08F8F388(s32, s32);
s32 sub_08F903AC(u8 *);
void sub_08F90840(u8 *, s32 *);
void sub_08F908C8(u8 *, s32 *);
void sub_08F90A34(u8 *);
void sub_08F90C50(u8 *, s32 *);
void sub_08F95648(u8 *, s32, s32);
s32 sub_08F95654(u8 *, s32);
s32 *sub_08F956B8(u8 *, s32);
void sub_08F961D0(void *, s32);
void sub_08F9625C(void *);
void sub_08F96CE0(u8 *);

void sub_08F901F8(u8 *o) {
    s32 v[5];
    u8 *p1C, *p54, *p8C;
    s32 *g;
    u32 *flags;
    s32 *cnt;
    s32 *pa, *pb;
    s32 f0;
    u8 *res = D_03002158;
    v[3] = sub_08F956B8(res, *(s32 *)(o + 0xC4))[1];
    v[4] = sub_08F956B8(res, *(s32 *)(o + 0xC4))[3];
    f0 = *(s32 *)(o + 0xF0);
    pa = &v[3];
    pb = &v[4];
    flags = (u32 *)(o + 0xC8);
    cnt = (s32 *)(o + 0xE4);
    p1C = o + 0x1C;
    p54 = p1C + 0x38;
    p8C = p54 + 0x38;
    if (*(s32 *)(o + 0xF0) != 0) {
        v[0] = 0;
        *pa = 0;
        *pb = 0;
    }
    sub_08F90840(o, pa);
    sub_08F908C8(o, pa);
    sub_08F90C50(o, pb);
    sub_08F90A34(o);
    if (((B8 *)flags)->f0) {
        s32 a = sub_08F903AC(o);
        sub_08F95648(res, a, sub_08F95654(res, sub_08F903AC(o)) - 1);
    }
    f0 = --*cnt;
    g = &D_03002E68;
    if (f0 == 0)
        *(s32 *)(o + 0xE0) = -1;
    {
        s32 idx;
        u32 k;
        u32 m = *flags;
        k = 0x1FFFE;
        m &= k;
        idx = *(s32 *)(o + 0xC4);
        if (m)
            sub_08F961D0(p1C, sub_08F8F388(*g, m = D_0200E6E8[idx]));
        else
            sub_08F961D0(p1C, sub_08F8F388(*g, m = D_0200E6EC[idx]));
    }
    sub_08F9625C(p54);
    sub_08F9625C(p8C);
    sub_08F96CE0(o);
}
