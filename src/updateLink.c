struct Sub14 { u8 b[0x14]; };
struct Chan { u16 *buf; s32 rd; s32 wr; s32 count; s32 cap; struct Sub14 sub; s16 unk28; u16 crc; s16 unk2C; u8 active; };
struct List { s32 *data; s32 rd; s32 wr; s32 count; s32 cap; };
typedef void (*Callback)(s32);
extern s32 gInput[5];
extern struct Chan D_02006C18[];
extern Callback D_02006CD8, D_02006CE0;
extern s32 D_02006CDC, D_02006CE4;
extern s32 D_02006CE8, D_02006CEC, D_02006CF0, D_02006CF4, D_02006CF8, D_02006CFC, D_02006D10, D_02006D14;
extern struct List *D_02006D00[];
void sub_0800021C(s32);
s32 getRandomNumber(void);
s32 updateInput(void *);
void resetLinkState(s32);
void sub_080184B4(struct Chan *);
void resetLinkChannel(struct Chan *);
void sub_08035C4C(u16);
u8 sub_080364C0(s32, u16 *);
void sub_0803650C(void);
u8 sub_08036534(void);
u8 sub_08036540(void);
void sub_0803654C(void);
s32 getLinkPlayerCount(void);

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
    s32 x = getRandomNumber();
    s32 i;
    for (i = 0; i < D_02006CE8; i++)
        x ^= D_02006C18[i].crc;
    return D_02006CF8 ^ x;
}
static inline void SendInput(void)
{
    s32 keys = (u16)gInput[1] & 0x3FF;
    sub_08035C4C(((Checksum() << 10) & 0x7C00) | keys);
}
static inline void SendInput2(void)
{
    s32 keys = gInput[1] & 0x3FF;
    sub_08035C4C(((Checksum() << 10) & 0x7C00) | keys);
}
static inline void ResetAll(void)
{
    struct List **tbl = D_02006D00;
    s32 z = 0;
    resetLinkChannel(&D_02006C18[0]);
    ListClear(tbl[0], z);
    resetLinkChannel(&D_02006C18[1]);
    ListClear(tbl[1], z);
    resetLinkChannel(&D_02006C18[2]);
    ListClear(tbl[2], z);
    resetLinkChannel(&D_02006C18[3]);
    ListClear(tbl[3], z);
    D_02006CE8 = 1;
    D_02006CEC = z;
    D_02006CF0 = z;
    D_02006CF4 = z;
    D_02006CF8 = z;
    D_02006CFC = z;
    D_02006D10 = z;
    D_02006D14 = z;
}

#define SEND() { s32 keys = (u16)gInput[1] & 0x3FF; s32 k; x = getRandomNumber(); for (k = 0; k < D_02006CE8; k++) x ^= D_02006C18[k].crc; sub_08035C4C((((D_02006CF8 ^ x) << 10) & 0x7C00) | keys); }
#define SendInput() SEND()
#define SendInput2() SEND()
u8 updateLink(void *arg0)
{
    u16 v;
    s32 i;
    s32 ret;
    s32 x;

    sub_0803650C();
    ret = 0;
    if (D_02006CE8 > 1) {
        for (i = 0; i < D_02006CE8; i++) {
            if (sub_08036534()) {
                ChanPushZero(&D_02006C18[i]);
            } else {
                while (sub_080364C0(i, &v)) {
                    if (v & 0x8000) {
                        s32 m = v;
                        s32 arg = m & 0x1FFF;
                        switch (m & 0xFFFF6000) {
                        case 0x2000:
                            if (i == 0)
                                sub_0800021C(arg & 0x1FFF);
                            break;
                        case 0x4000:
                            ListPush(D_02006D00[i], arg);
                            break;
                        }
                        if (++D_02006CFC == D_02006CE8) {
                            SendInput();
                            SendInput();
                        }
                    } else {
                        ChanPush(&D_02006C18[i], v);
                    }
                }
            }
            if (ChanReady(&D_02006C18[i])) {
                sub_080184B4(&D_02006C18[i]);
                D_02006CEC--;
            }
        }
        if (D_02006CEC == 0) {
            { s32 j; for (j = 1; j < D_02006CE8; j++)
                ; }
            if (!sub_08036534())
                SendInput2();
            D_02006CF0++;
            D_02006CEC = D_02006CE8;
            { s32 j; for (j = 0; j < D_02006CE8; j++)
                D_02006C18[j].active = 0; }
            D_02006CF4 = 0;
            ret = 1;
        } else {
            if (++D_02006CF4 == 0x10) {
                sub_0803654C();
                if (D_02006CE0)
                    D_02006CE0(D_02006CE4);
                ResetAll();
            }
            ret = 0;
        }
    } else {
        if (sub_08036540() && getLinkPlayerCount()) {
            if (getLinkPlayerCount() != D_02006D14) {
                D_02006D10 = 0;
                D_02006D14 = getLinkPlayerCount();
            }
            if (++D_02006D10 == D_02006D14 * 5) {
                if (D_02006CD8)
                    D_02006CD8(D_02006CDC);
                resetLinkState(getLinkPlayerCount());
                goto end;
            }
        } else if (!sub_08036540() || !getLinkPlayerCount()) {
            D_02006D10 = 0;
            D_02006D14 = 0;
        }
        { struct Chan *c = D_02006C18; updateInput(&c->sub); }
        ret = 1;
    }
end:
    return ret;
}
