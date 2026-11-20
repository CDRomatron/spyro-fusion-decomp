extern u8 D_020000C8[];
extern u8 D_0200ECBC[];
extern u8 D_0200ECF8[];
extern u8 D_0200ED34[];
extern void sub_08F755BC(void *);
extern void *sub_08F7006C(u8 *, u8 *);
extern void sub_08F71694(u8 *, s32, u8);
extern void sub_08F7595C(s32);
extern void sub_08F6BC54(void);
extern void *sub_08F76138(s32);

void sub_08F75604(u8 *arg0) {
    s32 mode = *(s32 *)arg0;
    s32 v;
    s32 res;
    u8 *src;
    if (mode != 2) {
        sub_08F755BC(arg0);
        if (mode != 0) {
            src = D_0200ED34;
        } else {
            src = D_0200ECF8;
            v = D_020000C8[8] | (D_020000C8[9] << 8) | (D_020000C8[10] << 16) | (D_020000C8[11] << 24);
            if (v != 0) src = D_0200ECBC;
        }
        *(s32 *)arg0 = 2;
        v = *(s32 *)(arg0 + 4);
        res = (s32)sub_08F7006C(sub_08F76138(0x4C), src);
        *(s32 *)(arg0 + 8) = res;
        sub_08F71694((u8 *)v, res, 1);
        sub_08F7595C(4);
    }
    if (mode == 0) sub_08F6BC54();
}
