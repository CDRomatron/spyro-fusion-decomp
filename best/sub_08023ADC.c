void sub_08000278(void *, s32);
void sub_0800027C(void *, u8, s32);
void sub_0800DBAC(void *);
void sub_080238D8(void *);
void sub_080239AC(void *);
void sub_08023CC4(s32 *, void *);
s32 sub_080247E4(void *);
void sub_08029B0C(s32, s32, s32);
s32 sub_08029C8C(void);

void sub_08023ADC(u8 *o)
{
    s32 sp[2];
    u8 *q1, *t, *r, *t2, *r2, *t3, *r3;
    s32 a, b, v, v2;
    s16 off, off2;

    if (*(u8*)(o + 0x10) != 0) {
        if (*(u8**)(o + 0x2E0) != 0) {
            if ((sub_080247E4(o) << 24) != 0) {
                a = sub_08029C8C();
                b = (s32)*(u8**)(o + 0x2E0);
                sub_08029B0C(a, b, 0x100);
            }
        }
    }
    if (*(u8**)(o + 0x2D8) != 0) {
        q1 = *(u8**)(o + 0x1C0);
        a = *(volatile u8*)(q1 + 0x28);
        t = *(u8**)(*(u8**)(o + 0x2D8) + 0x1C0);
        r = *(u8**)(t + 0x30);
        off = *(s16*)(r + 0x18);
        v = *(volatile s32*)(r + 0x1C);
        sub_0800027C(t + off, a, v);
        sub_08023CC4(sp, o);
        t2 = *(u8**)(o + 0x2D8);
        *(s32*)(t2 + 0x178) = sp[0];
        *(s32*)(t2 + 0x17C) = sp[1];
        t2 = *(u8**)(o + 0x2D8);
        r2 = *(u8**)(t2);
        off2 = *(s16*)(r2 + 0x10);
        v2 = *(volatile s32*)(r2 + 0x14);
        sub_08000278(t2 + off2, v2);
    }
    if (*(u8*)(o + 0x2E4) != 0 && *(u8*)(o + 0x10) == 0) {
        sub_0800DBAC(o);
    }
    sub_080238D8(o);
    t3 = *(u8**)(o + 0x1DC);
    r3 = *(u8**)(t3);
    off = *(s16*)(r3 + 0x10);
    v = *(volatile s32*)(r3 + 0x14);
    sub_08000278(t3 + off, v);
    *(u8*)(o + 0x264) = 0;
    *(u8*)(o + 0x15C) = *(u8*)(o + 0x15C) & -0x11;
    sub_080239AC(o);
}
