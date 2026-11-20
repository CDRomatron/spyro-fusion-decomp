extern s32 sub_08F71C64(void);
extern s32 sub_08F74CDC(s32);
extern s32 sub_08F75584(u8 *, s32, s32);
extern void sub_08F6EB24(s32, s32);
extern void sub_08F6D970(s32);

void sub_08F71C68(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 v;
    u32 sw;

    if (*(u8 *)sub_08F71C64() & 1) return;
    p = arg0 + 0x0C;
    v = sub_08F74CDC(arg1);
    if (!(u8)sub_08F75584(p, v, 0xA00)) return;
    p += 0x40;
    sw = ((u32)*p << 27) >> 28;
    if (sw > 4) return;
    switch (sw) {
    case 0: sub_08F6EB24(arg1, 3); break;
    case 1: sub_08F6EB24(arg1, 4); break;
    case 2: sub_08F6EB24(arg1, 5); break;
    case 3: sub_08F6EB24(arg1, 6); *p |= 1; break;
    case 4: sub_08F6D970(arg1); break;
    }
}
