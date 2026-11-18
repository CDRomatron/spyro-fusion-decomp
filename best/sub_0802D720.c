extern s32 sub_0802D69C();
extern void sub_0802D594(s32, s32);
extern s32 sub_08032E98(void *);
void sub_0802D720(s32 arg0, u8 *arg1) {
    if (*(s32 *)arg1 == 6) {
        switch (*(s32 *)(arg1 + 4)) {
        case 0:
            sub_0802D594(arg0, sub_08032E98((void *)(*(s32 *)(arg1 + 8))));
            return;
        case 1:
            {
                s32 *p = *(s32 **)(arg1 + 8);
                *p = (u8)sub_0802D69C(arg0);
            }
            break;
        }
    }
}
