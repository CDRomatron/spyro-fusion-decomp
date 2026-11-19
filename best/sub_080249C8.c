typedef struct Pair { s32 a; s32 b; } Pair;
extern void sub_08024964(u8 *, s32);
extern void sub_0801B668(u8 *);
void sub_080249C8(u8 *arg0, Pair *arg1) {
    s32 n1;
    Pair *d;
    s32 n2;
    sub_08024964(arg0, arg1->a);
    n1 = *(s32 *)(arg0 + 0x2A8);
    if (n1 <= 15) {
        if (n1 == 0) {
            sub_0801B668(arg0);
        }
        n2 = *(s32 *)(arg0 + 0x2A8);
        d = (Pair *)(n2 * 8 + (s32)arg0 + 0x268);
        *d = *arg1;
        *(s32 *)(arg0 + 0x2A8) = n2 + 1;
    }
}
