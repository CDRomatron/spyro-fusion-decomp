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
extern struct LinkChannel D_030010C0[];
extern s32 D_03001190, D_03001194, D_03001198, D_0300119C, D_030011A0, D_030011A4, D_030011B8, D_030011BC;
extern struct LinkList *D_030011A8[];
void sub_08F70954(struct LinkChannel *);
s32 getMultibootLinkLocalPlayerId(void);
u16 sub_08F6D402(void);
void enqueueMultibootLinkSendWord(u16);

static inline void ListClear(struct LinkList *l) { l->rd = 0; l->wr = 0; l->count = 0; }
static inline void ResetAll(void)
{
    s32 i;
    struct LinkList **tbl = D_030011A8;
    s32 z = 0;
    sub_08F70954(&D_030010C0[0]);
    ListClear(tbl[0]);
    sub_08F70954(&D_030010C0[1]);
    ListClear(tbl[1]);
    sub_08F70954(&D_030010C0[2]);
    ListClear(tbl[2]);
    sub_08F70954(&D_030010C0[3]);
    ListClear(tbl[3]);
    D_03001190 = 1;
    D_03001194 = z;
    D_03001198 = z;
    D_0300119C = z;
    D_030011A0 = z;
    D_030011A4 = z;
    D_030011B8 = z;
    D_030011BC = z;
}

/**
 * Resets all multiboot link channels and queues, sets the active player count,
 * then sends an initial handshake word from the host.
 */
void resetMultibootLinkChannels(s32 playerCount)
{
    s32 i;
    u16 handshake;

    ResetAll();
    D_03001190 = playerCount;
    D_03001194 = playerCount;
    i = 0;
    {
        s32 *p = &D_0300119C;
        for (; i < D_03001190; i++)
            D_030010C0[i].active = 0;
        *p = 0;
    }
    handshake = 0;
    if (getMultibootLinkLocalPlayerId() == 0)
        handshake = sub_08F6D402();
    enqueueMultibootLinkSendWord((handshake & 0x1FFF) | 0xA000);
}
