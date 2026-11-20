extern u32 sub_08000278(void *, s32);
extern void sub_0800032C(void *, void *);
extern void sub_0801D400(void **, s32, s32);
extern s32 sub_0801E31C(void);
extern s32 sub_0801E334(void **);
extern void sub_0803BCFC(void *, s32, s32);
extern u32 D_080DBB20[3];

struct S35030 { u32 a, b, c; };

void sub_08035030(void **arg0) {
    struct S35030 sp;
    void **p;
    u8 *q;
    if ((sub_0801E31C() << 0x18) == 0) {
        q = *(u8 **)arg0;
        q += 0xC8;
        if (((sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4)) >> 4) & 1) == 0)
            goto second;
        sp = *(struct S35030 *)&D_080DBB20;
        p = (void **)((u8 *)arg0 + 0x1BC);
        goto common;
    }
second:
    if ((sub_0801E334(arg0) << 0x18) == 0) {
        q = *(u8 **)arg0;
        q += 0xC8;
        if (((sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4)) >> 5) & 1) == 0)
            goto last;
        sub_0803BCFC(&sp, 0, 0xC);
        p = (void **)((u8 *)arg0 + 0x1BC);
common:
        sub_0800032C(*p, &sp);
        return;
    }
last:
    sub_0801D400(arg0, 1, 0);
}
