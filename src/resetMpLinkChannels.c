/* identical to resetMultibootLinkChannels, but for the MP link overlay */
struct LinkChannelPayload { u8 bytes[0x14]; };
struct LinkChannel {
    u16 *buf;
    s32 rd;
    s32 wr;
    s32 count;
    s32 cap;
    struct LinkChannelPayload sub;
    s16 unk28;
    u16 crc;
    s16 unk2C;
    u8 active;
};
struct LinkList { s32 *data; s32 rd; s32 wr; s32 count; s32 cap; };
extern struct LinkChannel D_03000DE8[];
extern s32 D_03000EB8, D_03000EBC, D_03000EC0, D_03000EC4, D_03000EC8, D_03000ECC, D_03000EE0, D_03000EE4;
extern struct LinkList *D_03000ED0[];
void resetMpLinkChannel(struct LinkChannel *);
s32 getMpLinkLocalPlayerId(void);
u16 mpRand(void);
void enqueueMpLinkSendWord(u16);

static inline void ListClear(struct LinkList *l) { l->rd = 0; l->wr = 0; l->count = 0; }
static inline void ResetAll(void)
{
    s32 i;
    struct LinkList **tbl = D_03000ED0;
    s32 z = 0;
    resetMpLinkChannel(&D_03000DE8[0]);
    ListClear(tbl[0]);
    resetMpLinkChannel(&D_03000DE8[1]);
    ListClear(tbl[1]);
    resetMpLinkChannel(&D_03000DE8[2]);
    ListClear(tbl[2]);
    resetMpLinkChannel(&D_03000DE8[3]);
    ListClear(tbl[3]);
    D_03000EB8 = 1;
    D_03000EBC = z;
    D_03000EC0 = z;
    D_03000EC4 = z;
    D_03000EC8 = z;
    D_03000ECC = z;
    D_03000EE0 = z;
    D_03000EE4 = z;
}

/**
 * Resets all MP link channels and queues, sets the active player count,
 * then sends an initial handshake word from the host.
 */
void resetMpLinkChannels(s32 playerCount)
{
    s32 i;
    u16 handshake;

    ResetAll();
    D_03000EB8 = playerCount;
    D_03000EBC = playerCount;
    i = 0;
    {
        s32 *p = &D_03000EC4;
        for (; i < D_03000EB8; i++)
            D_03000DE8[i].active = 0;
        *p = 0;
    }
    handshake = 0;
    if (getMpLinkLocalPlayerId() == 0)
        handshake = mpRand();
    enqueueMpLinkSendWord((handshake & 0x1FFF) | 0xA000);
}
