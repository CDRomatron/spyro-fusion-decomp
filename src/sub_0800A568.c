extern void updateBlockBreakerRound(u8 *);
extern void sub_08009E94(u8 *);
extern void setupBlockBreakerRoundObjects(u8 *);
extern void clearBlockBreakerRoundObjects(u8 *);
extern void initBlockBreakerRound(u8 *);
extern void sub_0800A634(u8 *);
extern void sub_08034DB8(s32);

void sub_0800A568(u8 *o) {
    s32 n;
    switch (*(s32 *)(o + 0x70)) {
    case 0:
        sub_0800A634(o);
        break;
    case 1:
        updateBlockBreakerRound(o);
        break;
    case 2:
        sub_08009E94(o);
        break;
    case 3:
        n = *(s32 *)(o + 0x5C) + 1;
        *(s32 *)(o + 0x5C) = n;
        if (n > *(s32 *)(o + 0x64) - 0xF) {
            clearBlockBreakerRoundObjects(o);
            setupBlockBreakerRoundObjects(o);
            initBlockBreakerRound(o);
            *(s32 *)(o + 0x70) = 2;
            *(s32 *)(o + 0x64) = *(s32 *)(o + 0x5C) + 0x3C;
            sub_08034DB8(8);
        }
        break;
    }
}
