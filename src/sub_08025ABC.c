extern s32 sub_080147FC(s32);
extern void sub_08014818(s32, s32);
extern s32 sub_08014BE8(s32, s32, s32, s32);
extern s32 sub_08014C50(s32, s32, s32);
extern void sub_08014DA4(s32, s32);
extern void sub_08014DA8(s32, s32);
extern s32 sub_08014E0C(s32);
extern s32 sub_08014F20(void);
extern void sub_08019578(u8 *, u8 *);
extern u8 *sub_08019804(u8 *);
extern s32 sub_0801980C(u8 *);
extern u8 sub_080198C8(s32);
extern void sub_0801B210(void);
extern s32 sub_08025D30(u8 *);
extern s32 sub_08025DA0(u8 *);
extern void sub_08025E1C(u8 *);
extern void sub_080257C0(u8 *);
extern u32 D_080628C0;

void sub_08025ABC(u8 *a, u8 *b) {
    if (*(s32 *)(a + 0x48) > 0) {
        *(s32 *)(a + 0x48) -= 1;
        return;
    }
    if (b[0] & 1) {
        u8 *p = sub_08019804(a);
        s32 idx = sub_0801980C(a);
        s32 val = *(s32 *)(*(u8 **)(p + 4) + idx * 4);
        if (sub_080198C8(val) != 0) {
            sub_08014818(sub_08014F20(), sub_0801980C(a));
            if (sub_0801980C(a) == 0 || sub_0801980C(a) == 1 || sub_0801980C(a) == 2)
                *(u8 *)(a + 0x44) = 1;
            if (sub_0801980C(a) == 2) {
                sub_08014DA4(sub_08014F20(), sub_08025D30(a));
            } else {
                s32 v = sub_08014F20();
                if ((u8)sub_08014C50(v, sub_08014E0C(sub_08014F20()), sub_08025DA0(a)) != 0)
                    sub_08014DA4(sub_08014F20(), sub_08025DA0(a));
                else
                    return;
            }
        }
    }
    if ((u8)((b[1] & 3) - 1) <= 1) {
        if (*(s32 *)(a + 0x40) > 1 || (u8)sub_080147FC(sub_08014F20()) != 0) {
            s32 r = sub_08014E0C(sub_08014F20());
            if (b[1] & 2) {
                for (;;) {
                    r--;
                    if (r < 0) r = D_080628C0 - 1;
                    if (r > (s32)D_080628C0 - 1) r = 0;
                    if (sub_08014BE8(sub_08014F20(), r, 0, 1) != 0) break;
                    if ((u8)sub_080147FC(sub_08014F20()) != 0) break;
                }
            } else {
                for (;;) {
                    r++;
                    if (r < 0) r = D_080628C0 - 1;
                    if (r > (s32)D_080628C0 - 1) r = 0;
                    if (sub_08014BE8(sub_08014F20(), r, 0, 1) != 0) break;
                    if ((u8)sub_080147FC(sub_08014F20()) != 0) break;
                }
            }
            sub_08014DA8(sub_08014F20(), r);
            {
                u8 *vt = *(u8 **)(a + 0);
                u8 *thisp = a + *(s16 *)(vt + 0x38);
                void (*fn)(u8 *, s32) = *(void (**)(u8 *, s32))(vt + 0x3C);
                fn(thisp, 0);
            }
            sub_08019804(a);
            sub_0801B210();
            sub_080257C0(a);
            sub_08025E1C(a);
            *(s32 *)(a + 0x48) = 5;
        }
    }
    sub_08019578(a, b);
}
