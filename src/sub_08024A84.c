typedef struct Pair { s32 a; s32 b; } Pair;
void sub_08024A38(void *, s32);

void sub_08024A84(u8 *arg0, Pair *arg1) {
    s32 *cnt;
    s32 n;
    sub_08024A38(arg0, arg1->a);
    cnt = (s32 *)(arg0 + 0x260);
    n = *cnt;
    if (n <= 15) {
        s32 off = n * 8;
        s32 addr = off + (s32)arg0;
        *(Pair *)(addr + 0x1E0) = *arg1;
        *cnt = n + 1;
    }
}
