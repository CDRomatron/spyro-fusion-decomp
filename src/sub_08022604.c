extern s32 sub_08005EDC(void *, s32);
extern s32 sub_08005F04(s32);
extern void sub_08005F08(s32, s32);
extern void sub_08005F14(s32, s32);
extern s32 sub_08005F1C(s32);
extern s32 sub_08005F20(s32);
extern void sub_08022548(u8 *, s32);
extern void sub_0802B1B0(void *, s32);
extern void sub_0802FB48(u8 *);

void sub_08022604(u8 *arg0) {
    s32 lst = 0x02006924;
    s32 t = sub_08005F20(lst);
    if (t >= sub_08005F1C(lst)) {
        sub_08005F14(lst, sub_08005F1C(lst) - 1);
        sub_08005F08(lst, 5);
    } else if (sub_08005F04(lst) != *(s32*)(arg0 + 0x1DC)) {
        sub_08022548(arg0, sub_08005F04(lst));
    }
    if (*(s32*)(arg0 + 0x1DC) == 4) {
        s32 lst2 = 0x02006924;
        void **p;
        s32 v;
        t = (s32)(arg0 + 0x1C0);
        p = (void**)t;
        v = sub_08005EDC(lst2, *(u8*)(((void**)p[0])[2] + 0x15));
        sub_0802B1B0(p[0], v);
    }
    sub_0802FB48(arg0);
}
