void sub_0802B00C(void *, s32);
void sub_0802B0DC(void *, s32, s32);
void sub_0802B1D4(void *, s32);
void sub_08027750(u8 *o, u8 *key) {
    s32 r4 = -1, i = 0;
    s32 r2, r7, r6, r8, t, r3, b;
    if (*(s32 *)(o + 0x1F4) == *(s32 *)(o + 0x2F4)) { r4 = 0; }
    else {
      loop:
        i++;
        if (i > 5) goto doneloop;
        if (*(s32 *)(o + 0x1F4) != *(s32 *)(o + 0x2F4 + i * 4)) goto loop;
        r4 = i;
    }
  doneloop:
    if (r4 == 5) return;
    r3 = *(s32 *)(o + 0x1F0); b = o[0x1EC];
    r2 = -1; r7 = 0; r6 = r2; r8 = 2;
    if (*key & 0x20) {
        if (r4 == 1 || r4 == 3) r6 = 1; else r2 = 3;
    } else if (*key & 0x10) {
        if (r4 == 2 || r4 == 4) r6 = 2; else r2 = 4;
    } else if (r4 == 2) {
        r2 = 4; r7 = 1;
    } else if (r4 <= 2) {
        if (r4 == 1) { r2 = 3; r7 = 1; }
    } else {
        if (r4 <= 4 && r3 != 1) r8 = 1;
        r6 = 0;
    }
    if (r2 != -1) {
        t = r2 * 4;
        sub_0802B0DC(o + 0x1EC, *(s32 *)(o + 0x2F4 + t), r7);
        sub_0802B0DC(o + 0x258, *(s32 *)(o + 0x2D0 + t), r7);
    }
    if (r8 != 2) {
        sub_0802B00C(o + 0x1EC, r8);
        sub_0802B00C(o + 0x258, r8);
    }
    if (b != 0 && r6 != -1) {
        t = r6 * 4;
        sub_0802B0DC(o + 0x1EC, *(s32 *)(o + 0x2F4 + t), 0);
        sub_0802B0DC(o + 0x258, *(s32 *)(o + 0x2D0 + t), 0);
    }
    if (*(s32 *)(o + 0x250) != 0) { sub_0802B1D4(o + 0x258, 0x08289EFC); return; }
    sub_0802B1D4(o + 0x258, 0x08289E24);
}
