extern void sub_080299C0(void *);
extern void updateGaxMixFrame();
extern void sub_08038588(s32, s32);

void sub_08029848(u8 *arg0) {
    s32 v;
    s32 a;
    s32 b;

    v = 0;
    if (*(s32 *)(arg0 + 0x00) == 1)
        v = 1;
    if (v != 0) {
        if (*(u8 *)(arg0 + 0x58) != 0) {
            a = *(s32 *)(arg0 + 0x08);
            b = *(s32 *)(arg0 + 0x0C);
            if (a >= b) {
                *(s32 *)(arg0 + 0x08) = b;
                *(u8 *)(arg0 + 0x58) = 0;
            } else {
                *(s32 *)(arg0 + 0x08) = a + 0x10;
            }
            a = *(s32 *)(arg0 + 0x08);
            *(s16 *)(arg0 + 0x72) = a;
        }
        if (*(u8 *)(arg0 + 0x59) != 0) {
            a = *(s32 *)(arg0 + 0x08);
            b = *(s32 *)(arg0 + 0x0C);
            if (a <= b) {
                *(s32 *)(arg0 + 0x08) = b;
                *(u8 *)(arg0 + 0x59) = 0;
            } else {
                *(s32 *)(arg0 + 0x08) = a - 0x10;
            }
            a = *(s32 *)(arg0 + 0x08);
            *(s16 *)(arg0 + 0x72) = a;
        }
        sub_080299C0(arg0);
        if (*(u8 *)(arg0 + 0x5A) != 0) {
            a = *(s32 *)(arg0 + 0x14);
            b = *(s32 *)(arg0 + 0x18);
            if (a >= b) {
                *(s32 *)(arg0 + 0x14) = b;
                *(u8 *)(arg0 + 0x5A) = 0;
            } else {
                *(s32 *)(arg0 + 0x14) = a + 0x10;
            }
            sub_08038588(-1, *(s32 *)(arg0 + 0x14));
        }
        if (*(u8 *)(arg0 + 0x5B) != 0) {
            a = *(s32 *)(arg0 + 0x14);
            b = *(s32 *)(arg0 + 0x18);
            if (a <= b) {
                *(s32 *)(arg0 + 0x14) = b;
                *(u8 *)(arg0 + 0x5B) = 0;
            } else {
                *(s32 *)(arg0 + 0x14) = a - 0x10;
            }
            sub_08038588(-1, *(s32 *)(arg0 + 0x14));
        }
        updateGaxMixFrame();
    }
}
