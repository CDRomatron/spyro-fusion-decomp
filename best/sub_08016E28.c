void sub_0800DBAC();
void sub_0802B00C();
void sub_0802B0DC();
void sub_0802B1B0();
extern u8 D_082A1DE8[];

void sub_08016E28(u8 *o, s32 n) {
    u32 *p;
    switch (n) {
    case 1:
        p = (u32 *)(o + 0x1C0);
        goto B;
    case 3:
        p = (u32 *)(o + 0x1C0);
        goto Y;
    case 4:
        sub_0802B00C(*(u32 *)(o + 0x1C0), 0);
        break;
    case 5:
        p = (u32 *)(o + 0x1C0);
    Y:
        sub_0802B1B0(*p, 0);
    B:
        sub_0802B0DC(*p, D_082A1DE8, 0);
        sub_0802B00C(*p, 2);
        break;
    case 6:
        sub_0800DBAC(o);
        break;
    default:
        break;
    }
    *(u32 *)(o + 0x1DC) = n;
}
