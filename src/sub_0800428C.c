extern s32 sub_0800D8EC(void);
extern s32 sub_0800D90C(void *);
extern void sub_08004180(void *);
extern void _call_via_r1(void *, void *);

void sub_0800428C(u8 *o) {
    if (((u8)sub_0800D8EC() != 0) || ((u8)sub_0800D90C(o) != 0)) sub_08004180(o);
    {
        s32 *p = (s32 *)(o + 0x1DC);
        s32 *q = (s32 *)(o + 0x1E4);
        if (*p == *q) {
            u8 *e = *(u8 **)o + 0xD8;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
        }
    }
    if (*(s32 *)(o + 0x1E0) != -1) {
        if (o[0x210]) {
            u8 *e = *(u8 **)o + 0xF0;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
            return;
        } else {
            u8 *e = *(u8 **)o + 0xF8;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
        }
    }
}
