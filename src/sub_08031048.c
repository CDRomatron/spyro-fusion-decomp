u8 sub_0800DC88(void *, void *);
void sendGameMessage(s32 *);
void sub_0801FE98(void *, void *);
struct Off310 { u8 pad[4]; u32 field; };

u8 sub_08031048(u8 *arg0, u8 *arg1) {
    s32 args[3];
    u8 r6 = 0;
    u32 off = 0xB4 * 2;
    if (*(u32 *)(arg1 + off) == 0) {
        off += 0x38;
        if (((struct Off310 *)(arg0 + off))->field == 0x17) {
            args[0] = 2;
            args[1] = 2;
            off += 0x3C;
            args[2] = (s32)(arg0 + off);
            sendGameMessage(args);
        }
        r6 = sub_0800DC88(arg0, arg1);
        arg0[0x1F0] = 1;
        if (r6 != 0) {
            sub_0801FE98(arg1, arg0);
        }
    }
    return r6;
}
