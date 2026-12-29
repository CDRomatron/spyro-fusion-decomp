/* identical to updateLink (matched), with its names changed by decompdecomp */
struct Sub14 { u8 b[0x14]; };
struct Chan { u16 *buf; s32 rd; s32 wr; s32 count; s32 cap; struct Sub14 sub; s16 unk28; u16 crc; s16 unk2C; u8 active; };
struct List { s32 *data; s32 rd; s32 wr; s32 count; s32 cap; };
typedef void (*Callback)(s32);
extern s32 D_030020EC[5];
extern struct Chan D_03000DE8[];
extern Callback D_03000EA8, D_03000EB0;
extern s32 D_03000EAC, D_03000EB4;
extern s32 D_03000EB8, D_03000EBC, D_03000EC0, D_03000EC4, D_03000EC8, D_03000ECC, D_03000EE0, D_03000EE4;
extern struct List *D_03000ED0[];
void sub_08F8F228(s32);
s32 mpRand(void);
s32 sub_08F925F4(void *);
void resetMpLinkChannels(s32);
void sub_08F9269C(struct Chan *);
void resetMpLinkChannel(struct Chan *);
void enqueueMpLinkSendWord(u16);
u8 sub_08F8EB18(s32, u16 *);
void sub_08F8EB64(void);
u8 sub_08F8EB8C(void);
u8 sub_08F8EB98(void);
void sub_08F8EBA4(void);
s32 mpGetPlayerCount(void);

static inline u8 ChanFull(struct Chan *c) { s32 a = c->cap; s32 b = c->count; s32 r = 0; if (a == b) r = 1; return r; }
static inline void SendInput2(void);
static inline s32 ChanEmpty(struct Chan *c) { s32 n = c->count; s32 r = 0; if (n == 0) r = 1; return r; }
static inline s32 ChanReady(struct Chan *c) { s32 r = 0; if (!c->active && !ChanEmpty(c)) r = 1; return r; }
static inline void ChanPush(struct Chan *c, u16 v)
{
    if (!ChanFull(c)) {
        c->buf[c->wr] = v;
        c->wr = (c->wr + 1) & (c->cap - 1);
        c->count++;
    }
}
static inline void ChanPushZero(struct Chan *c)
{
    if (!ChanFull(c)) {
        c->buf[c->wr] = 0;
        c->wr = (c->wr + 1) & (c->cap - 1);
        c->count++;
    }
}
static inline void ListPush(struct List *l, s32 v)
{
    l->data[l->wr] = v;
    { s32 w = l->wr; s32 n = l->cap; l->wr = (w + 1) & (n - 1); }
    l->count++;
}
static inline void ListClear(struct List *l, s32 z) { l->rd = z; l->wr = z; l->count = z; }
static inline s32 Checksum(void)
{
    s32 x = mpRand();
    s32 i;
    for (i = 0; i < D_03000EB8; i++)
        x ^= D_03000DE8[i].crc;
    return D_03000EC8 ^ x;
}
static inline void SendInput(void)
{
    s32 keys = (u16)D_030020EC[1] & 0x3FF;
    enqueueMpLinkSendWord(((Checksum() << 10) & 0x7C00) | keys);
}
static inline void SendInput2(void)
{
    s32 keys = D_030020EC[1] & 0x3FF;
    enqueueMpLinkSendWord(((Checksum() << 10) & 0x7C00) | keys);
}
static inline void ResetAll(void)
{
    struct List **tbl = D_03000ED0;
    s32 z = 0;
    resetMpLinkChannel(&D_03000DE8[0]);
    ListClear(tbl[0], z);
    resetMpLinkChannel(&D_03000DE8[1]);
    ListClear(tbl[1], z);
    resetMpLinkChannel(&D_03000DE8[2]);
    ListClear(tbl[2], z);
    resetMpLinkChannel(&D_03000DE8[3]);
    ListClear(tbl[3], z);
    D_03000EB8 = 1;
    D_03000EBC = z;
    D_03000EC0 = z;
    D_03000EC4 = z;
    D_03000EC8 = z;
    D_03000ECC = z;
    D_03000EE0 = z;
    D_03000EE4 = z;
}

#define SEND() { s32 keys = (u16)D_030020EC[1] & 0x3FF; s32 k; x = mpRand(); for (k = 0; k < D_03000EB8; k++) x ^= D_03000DE8[k].crc; enqueueMpLinkSendWord((((D_03000EC8 ^ x) << 10) & 0x7C00) | keys); }
#define SendInput() SEND()
#define SendInput2() SEND()
void _call_via_r1_08F8F284(s32, Callback);
#define D_03000EB0(a) _call_via_r1_08F8F284(a, D_03000EB0)
#define D_03000EA8(a) _call_via_r1_08F8F284(a, D_03000EA8)
s32 mpUpdateLink(void)
{
    u16 v;
    s32 i;
    s32 ret;
    s32 x;

    sub_08F8EB64();
    ret = 0;
    if (D_03000EB8 > 1) {
        for (i = 0; i < D_03000EB8; i++) {
            if (sub_08F8EB8C()) {
                ChanPushZero(&D_03000DE8[i]);
            } else {
                while (sub_08F8EB18(i, &v)) {
                    if (v & 0x8000) {
                        s32 m = v;
                        s32 arg = m & 0x1FFF;
                        switch (m & 0xFFFF6000) {
                        case 0x2000:
                            if (i == 0)
                                sub_08F8F228(arg & 0x1FFF);
                            break;
                        case 0x4000:
                            ListPush(D_03000ED0[i], arg);
                            break;
                        }
                        if (++D_03000ECC == D_03000EB8) {
                            do {
SendInput();
} while (0);
                            do {
SendInput();
} while (0);
                        }
                    } else {
                        ChanPush(&D_03000DE8[i], v);
                    }
                }
            }
            if (ChanReady(&D_03000DE8[i])) {
                sub_08F9269C(&D_03000DE8[i]);
                D_03000EBC--;
            }
        }
        if (D_03000EBC == 0) {
            { s32 j; for (j = 1; j < D_03000EB8; j++)
                ; }
            if (!sub_08F8EB8C())
                SendInput2();
            D_03000EC0++;
            D_03000EBC = D_03000EB8;
            { s32 j; for (j = 0; j < D_03000EB8; j++)
                D_03000DE8[j].active = 0; }
            D_03000EC4 = 0;
            ret = 1;
        } else {
            if (++D_03000EC4 == 0x10) {
                sub_08F8EBA4();
                if (D_03000EB0)
                    D_03000EB0(D_03000EB4);
                ResetAll();
            }
            ret = 0;
        }
    } else {
        if (sub_08F8EB98() && mpGetPlayerCount()) {
            if (mpGetPlayerCount() != D_03000EE4) {
                D_03000EE0 = 0;
                D_03000EE4 = mpGetPlayerCount();
            }
            if (++D_03000EE0 == D_03000EE4 * 5) {
                if (D_03000EA8)
                    D_03000EA8(D_03000EAC);
                resetMpLinkChannels(mpGetPlayerCount());
                goto end;
            }
        } else if (!sub_08F8EB98() || !mpGetPlayerCount()) {
            D_03000EE0 = 0;
            D_03000EE4 = 0;
        }
        { struct Chan *c = D_03000DE8; sub_08F925F4(&c->sub); }
        ret = 1;
    }
end:
    return ret;
}
