void sub_0802B1B0(void *, s32);
void sub_0802B0DC(void *, s32, s32);
void sub_0802B00C(void *, s32);
void sub_0802FB48(void *);
void sub_08000278(void *, s32);
s32 sub_08005EDC(s32, u8);
s32 sub_08005F04(s32);
void sub_0801719C(void *);
extern u8 D_02006C04[];

void sub_080170E0(u8 *arg0) {
    s32 r6, v, tmp;
    u8 **slot, **slot2, *obj, *sub;

    if (sub_08005F04(0x02006924) != *(volatile s32 *)(arg0 + 0x1DC)) {
        r6 = sub_08005F04(0x02006924);
        if (r6 == 1) {
            slot = (u8 **)(arg0 + 0x1C0);
            sub_0802B1B0(*slot, 0);
            sub_0802B0DC(*slot, 0x082A1F38, 0);
            sub_0802B00C(*slot, 2);
        }
        *(volatile s32 *)(arg0 + 0x1DC) = r6;
    }
    switch (*(volatile s32 *)(arg0 + 0x1DC)) {
    case 3:
    case 4:
        slot = (u8 **)(arg0 + 0x1C0);
        tmp = *(s32 *)(*slot + 0xC);
        slot2 = slot;
        if (tmp > 0x22) {
            u8 *o = *(u8 **)(arg0 + 0x1E0);
            u8 *p = *(u8 **)o;
            sub_08000278(o + *(s16 *)(p + 0x10), *(s32 *)(p + 0x14));
            if (2 & D_02006C04[0xC]) {
                sub_0801719C(arg0);
            }
        }
        obj = *slot2;
        sub = *(u8 **)(obj + 8);
        sub_0802B1B0(obj, sub_08005EDC(0x02006924, *(u8 *)(sub + 0x15)));
        break;
    }
    sub_0802FB48(arg0);
}
