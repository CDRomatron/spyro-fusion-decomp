extern void *sub_08036DBC(s32 n);
extern void sub_080316AC(s32 a);
extern void sub_080188E8(void *o, s32 a, s32 b);
extern void sub_08019290(void);
extern s32 sub_0802E2CC(s32 a);
extern s32 sub_0802E2D0(s32 a);
extern void sub_080311EC(s32 a, s32 b);
extern void sub_0803124C(s32 a);
extern void sub_08031260(s32 a);
extern void sub_080312A0(s32 a, s32 b);

void *sub_08018E70(u8 *o, s32 a1, s32 *a2, s32 a3, s32 a4)
{
    u8 *t;
    s32 v;
    s32 w;

    *(s32 *)(o + 0x68) = 0x02003550;
    *(s32 *)(o + 0x28) = a3;
    *(s32 *)(o + 0x64) = a1;
    t = sub_08036DBC(0x10);
    sub_08019290();
    *(s32 *)(t + 0x0C) = 0x020022F0;
    *(u8 **)(o + 0x40) = t;
    t = sub_08036DBC(0x10);
    sub_08019290();
    *(s32 *)(t + 0x0C) = 0x020044A0;
    *(u8 **)(o + 0x30) = t;
    *(s32 *)(o + 0x2C) = 0;
    v = a2[0];
    if (v < 0) {
        v += 7;
    }
    *(s32 *)(o + 0x38) = v >> 3;
    v = a2[1];
    if (v < 0) {
        v += 7;
    }
    *(s32 *)(o + 0x3C) = v >> 3;
    sub_080312A0(a1, sub_0802E2D0(*(s32 *)(o + 0x28)));
    if (sub_0802E2CC(*(s32 *)(o + 0x28)) == 0x40) {
        sub_08031260(a1);
    } else {
        sub_0803124C(a1);
    }
    sub_080311EC(a1, 0);
    w = a2[0];
    if (w < 0) {
        w += 0xF;
    }
    sub_080188E8(o, a4, w >> 4);
    sub_080316AC(a1);
    return o;
}
