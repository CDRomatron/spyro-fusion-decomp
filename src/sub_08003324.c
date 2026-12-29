extern s32 sub_080096B0();
extern void sub_08009778(void *, s32);
extern void sub_08003034(void *);
extern s32 sub_0800972C(void *);
extern void sub_080032DC(void *);
extern void sendGameMessage(s32);

void sub_08003324(void *o) {
    *(s32 *)((u8 *)o + 0x2AC) = 5;
    sub_08003034(o);
    if ((sub_080096B0(o) << 0x18) != 0) {
        if (*(s32 *)((u8 *)o + 0x2A0) == 3) {
            if (sub_0800972C(o) == 9) {
                sub_08009778(o, 0x14);
            } else {
                sendGameMessage(0x0805DC28);
            }
        } else {
            sub_080032DC(o);
        }
    }
}
