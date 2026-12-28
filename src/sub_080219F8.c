extern s32 sub_08005EDC(void *, s32);
s32 sub_08005F04(void *);
void sub_08005F08(void *, s32);
void sub_08005F14(void *, s32);
s32 sub_08005F1C(void *);
s32 sub_08005F20(void *);
void sub_0802193C(void *, s32);
void sub_0802B00C(void *, s32);
void sub_0802B0DC(void *, void *, s32);
void sub_0802B1B0(void *, s32);
void sub_0802FB48(void *);

void sub_080219F8(u8 *o) {
    s32 a, b, v;
    u8 *p, *ch;
    void *gp;
    a = sub_08005F20((void *)0x02006924);
    if (a >= sub_08005F1C((void *)0x02006924)) {
        sub_08005F14((void *)0x02006924, sub_08005F1C((void *)0x02006924) - 1);
        sub_08005F08((void *)0x02006924, 5);
    } else if (sub_08005F04((void *)0x02006924) != *(s32 *)(o + 0x1DC)) {
        b = sub_08005F04((void *)0x02006924);
        sub_0802193C(o, b);
    }
    switch (*(s32 *)(o + 0x1DC)) {
    case 4:
        gp = (void *)0x02006924;
        ch = *(u8 **)(o + 0x1C0);
        ch = *(u8 **)(ch + 8);
        v = sub_08005EDC(gp, *(u8 *)(ch + 0x15));
        sub_0802B1B0(*(u8 **)(o + 0x1C0), v);
        break;
    case 5:
        p = *(u8 **)(o + 0x1C0);
        if (*p != 0) {
            sub_0802B0DC(p, (void *)0x082A1BF0, 0);
            sub_0802B1B0(*(u8 **)(o + 0x1C0), 0x12);
        }
        break;
    case 6:
        p = *(u8 **)(o + 0x1C0);
        if (*p != 0) {
            sub_0802B0DC(p, (void *)0x082A1BD8, 0);
            sub_0802B00C(*(u8 **)(o + 0x1C0), 0);
        }
        break;
    }
    sub_0802FB48(o);
}
