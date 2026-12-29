void sub_080304D0(s32 *, s32);
void sub_0800C000(s32 *a, s32 b) {
    *a = 0x020028D8;
    sub_080304D0(a, b);
}

void sub_0800BB88(u8 *o);
void updateChildObjects(u8 *o);
void sub_0800BC48(u8 *o) {
    s32 t = *(s32 *)(o + 0x30);
    if (t > 0) *(s32 *)(o + 0x30) = t - 1;
    sub_0800BB88(o);
    updateChildObjects(o);
}

s32 findFreeObjectSlot(u8 *o) {
    s32 r = -1;
    s32 i = 0;
    if (*(s32 *)(o + 0x18) == 0) {
        r = 0;
    } else {
        do {
            i++;
            if (i > 5) break;
            if (*(s32 *)(o + 0x18 + (i << 2)) == 0) {
                r = i;
                break;
            }
        } while (1);
    }
    return r;
}

void sub_0800C370(u8 *, s32);
u32 *D_0200699C;
u8 *sub_0800C3EC(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    *(u32 *)(o + 0x2C) = 0x020029A8;
    *(s32 *)(o + 0x1C) = a2;
    *(s32 *)(o + 0x20) = a4;
    if (a5 != 0) *(u32 *)(0x0200699C + (a5 << 2)) = (u32)o;
    sub_0800C370(o, a1);
    if (a3 != 0) *(s32 *)(o + 8) = a3;
    return o;
}
