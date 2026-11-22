void sub_0802B0DC(s32, s32, s32);
void sub_08005F08(void *, s32);
u8 sub_0800DC50(u8 *);
extern u8 D_02006924[];
extern s32 D_02000D98[];

u8 sub_0800B814(u8 *o, s32 *msg) {
    u8 r = 0;
    s32 t = *(s32 *)(o + 0x1E0);
    if (t == 0) {
        t = msg[1];
        switch (t) {
        case 0x28:
        case 0x29:
            (*(s32 *)(o + 0x1E4))++;
            *(s32 *)(o + 0x1E0) = 0x1E;
            if (*(s32 *)(o + 0x1E4) > 5) {
                *(s32 *)(o + 0x1E4) = 0;
                if (++*(s32 *)(o + 0x1DC) == 5)
                    sub_08005F08(D_02006924, 5);
                sub_0802B0DC(*(s32 *)(o + 0x1C0), D_02000D98[*(s32 *)(o + 0x1DC)], 0);
            }
            r = 1;
            break;
        default:
            r = sub_0800DC50(o);
            break;
        }
    }
    return r;
}
