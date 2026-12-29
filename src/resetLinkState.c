/* identical to resetMultibootLinkChannels (matched), with its names changed by decompdecomp */
struct Sub14 { u8 b[0x14]; };
struct Chan { u16 *buf; s32 rd; s32 wr; s32 count; s32 cap; struct Sub14 sub; s16 unk28; u16 crc; s16 unk2C; u8 active; };
struct List { s32 *data; s32 rd; s32 wr; s32 count; s32 cap; };
extern struct Chan D_02006C18[];
extern s32 D_02006CE8, D_02006CEC, D_02006CF0, D_02006CF4, D_02006CF8, D_02006CFC, D_02006D10, D_02006D14;
extern struct List *D_02006D00[];
void resetLinkChannel(struct Chan *);
s32 sub_080364B4(void);
u16 getRandomNumber(void);
void sub_08035C4C(u16);

static inline void ListClear(struct List *l) { l->rd = 0; l->wr = 0; l->count = 0; }
static inline void ResetAll(void)
{
    s32 i;
    struct List **tbl = D_02006D00;
    s32 z = 0;
    resetLinkChannel(&D_02006C18[0]);
    ListClear(tbl[0]);
    resetLinkChannel(&D_02006C18[1]);
    ListClear(tbl[1]);
    resetLinkChannel(&D_02006C18[2]);
    ListClear(tbl[2]);
    resetLinkChannel(&D_02006C18[3]);
    ListClear(tbl[3]);
    D_02006CE8 = 1;
    D_02006CEC = z;
    D_02006CF0 = z;
    D_02006CF4 = z;
    D_02006CF8 = z;
    D_02006CFC = z;
    D_02006D10 = z;
    D_02006D14 = z;
}

/**
 * Resets link channel/list state for the given player count and queues an initial link handshake
 * value (randomized when not the master).
 */
void resetLinkState(s32 playerCount)
{
    s32 i;
    u16 handshakeSeed;

    ResetAll();
    D_02006CE8 = playerCount;
    D_02006CEC = playerCount;
    i = 0;
    {
        s32 *p = &D_02006CF4;
        for (; i < D_02006CE8; i++)
            D_02006C18[i].active = 0;
        *p = 0;
    }
    handshakeSeed = 0;
    if (sub_080364B4() == 0)
        handshakeSeed = getRandomNumber();
    sub_08035C4C((handshakeSeed & 0x1FFF) | 0xA000);
}
