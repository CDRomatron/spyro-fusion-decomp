extern u8 D_082CE654[];
extern u8 D_082A1FB0[];
extern u8 D_02004638[];
extern u8 gScriptController[];
void playSpriteAnimation(s32, void *, s32);
void sub_08004310(void *);
void _0802F9DC(void *, s32, s32, u8, u8);
s32 calcScriptFrameIndex(void *, s32);

struct Flags15C { u8 b0:5; u8 b5:1; };

void sub_08022100(u8 *arg0) {
    sub_08004310(arg0);
    playSpriteAnimation(*(s32 *)(arg0 + 0x1C0), D_082CE654, 0);
}

void *sub_08022394(u8 *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    _0802F9DC(arg0, arg1, arg2, arg3, arg4);
    *(void **)arg0 = D_02004638;
    ((struct Flags15C *)(arg0 + 0x15C))->b5 = 1;
    return arg0;
}

void sub_0802249C(u8 *arg0, s32 arg1) {
    if (arg1 == 1) {
        playSpriteAnimation(*(s32 *)(arg0 + 0x1C0), D_082A1FB0, 0);
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}

void sub_080224C4(u8 *arg0) {
    s32 *p;
    if (*(s32 *)(arg0 + 0x1DC) != 5) {
        p = (s32 *)(arg0 + 0x17C);
        if ((*p >> 8) < 0x50) {
            *p += calcScriptFrameIndex(gScriptController, 0x1E) << 9;
            if ((*p >> 8) > 0x50) {
                *p = 0x5000;
            }
        }
    }
}
