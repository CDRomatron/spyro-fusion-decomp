void sub_0800027C(void *, s32, s32);
extern void sub_08004AB8(void *, u8);
void sendGameMessage(s32 *);
void setSpriteFrame(void *, s32);

void sub_08004C30(u8 *o) {
    u8 *p30;
    u8 *obj;
    u8 *obj0;
    s32 n;
    s32 args[3];
    s32 k = 0x11;
    s32 b;
    obj0 = *(u8 **)(o + 0x1C0);
    p30 = *(u8 **)(obj0 + 0x30);
    sub_0800027C(obj0 + *(s16 *)(p30 + 0x38), 0, *(s32 *)(p30 + 0x3C));
    obj = *(u8 **)(o + 0x1C0);
    n = *(s32 *)(obj + 0xC) - 1;
    if (n >= 0) {
        setSpriteFrame(obj, n);
        o[0x1E4] = 1;
        if (n == 0) {
            o[0x1E4] = 0;
            o[0x1E5] = 1;
            sub_08004AB8(o, 0);
            args[0] = 9;
            args[1] = 5;
            args[2] = *(s32 *)(o + 0x1E0);
            sendGameMessage(args);
        }
    }
    b = o[0x15C];
    o[0x15C] = -k & b;
}
