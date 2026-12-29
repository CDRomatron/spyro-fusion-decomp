/* identical to updateLink (matched), with its names changed by decompdecomp */
struct Sub14 { u8 b[0x14]; };
struct Chan { u16 *buf; s32 rd; s32 wr; s32 count; s32 cap; struct Sub14 sub; s16 unk28; u16 crc; s16 unk2C; u8 active; };
struct List { s32 *data; s32 rd; s32 wr; s32 count; s32 cap; };
typedef void (*Callback)(s32);
extern s32 D_03002494[5];
extern struct Chan D_030010C0[];
extern Callback D_03001180, D_03001188;
extern s32 D_03001184, D_0300118C;
extern s32 D_03001190, D_03001194, D_03001198, D_0300119C, D_030011A0, D_030011A4, D_030011B8, D_030011BC;
extern struct List *D_030011A8[];
void sub_08F6D3FC(s32);
s32 sub_08F6D402(void);
s32 sub_08F708D4(void *);
void resetMultibootLinkChannels(s32);
void sub_08F7097C(struct Chan *);
void sub_08F70954(struct Chan *);
void enqueueMultibootLinkSendWord(u16);
u8 sub_08F6CCEC(s32, u16 *);
void sub_08F6CD38(void);
u8 sub_08F6CD60(void);
u8 sub_08F6CD6C(void);
void sub_08F6CD78(void);
s32 sub_08F6CDB8(void);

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
    s32 x = sub_08F6D402();
    s32 i;
    for (i = 0; i < D_03001190; i++)
        x ^= D_030010C0[i].crc;
    return D_030011A0 ^ x;
}
static inline void SendInput(void)
{
    s32 keys = (u16)D_03002494[1] & 0x3FF;
    enqueueMultibootLinkSendWord(((Checksum() << 10) & 0x7C00) | keys);
}
static inline void SendInput2(void)
{
    s32 keys = D_03002494[1] & 0x3FF;
    enqueueMultibootLinkSendWord(((Checksum() << 10) & 0x7C00) | keys);
}
static inline void ResetAll(void)
{
    struct List **tbl = D_030011A8;
    s32 z = 0;
    sub_08F70954(&D_030010C0[0]);
    ListClear(tbl[0], z);
    sub_08F70954(&D_030010C0[1]);
    ListClear(tbl[1], z);
    sub_08F70954(&D_030010C0[2]);
    ListClear(tbl[2], z);
    sub_08F70954(&D_030010C0[3]);
    ListClear(tbl[3], z);
    D_03001190 = 1;
    D_03001194 = z;
    D_03001198 = z;
    D_0300119C = z;
    D_030011A0 = z;
    D_030011A4 = z;
    D_030011B8 = z;
    D_030011BC = z;
}

#define SEND() { s32 keys = (u16)D_03002494[1] & 0x3FF; s32 k; x = sub_08F6D402(); for (k = 0; k < D_03001190; k++) x ^= D_030010C0[k].crc; enqueueMultibootLinkSendWord((((D_030011A0 ^ x) << 10) & 0x7C00) | keys); }
#define SendInput() SEND()
#define SendInput2() SEND()
s32 sub_08F6B5C4(void)
{
    u16 v;
    s32 i;
    s32 ret;
    s32 x;

    sub_08F6CD38();
    ret = 0;
    if (D_03001190 > 1) {
        for (i = 0; i < D_03001190; i++) {
            if (sub_08F6CD60()) {
                ChanPushZero(&D_030010C0[i]);
            } else {
                while (sub_08F6CCEC(i, &v)) {
                    if (v & 0x8000) {
                        s32 m = v;
                        s32 arg = m & 0x1FFF;
                        switch (m & 0xFFFF6000) {
                        case 0x2000:
                            if (i == 0)
                                sub_08F6D3FC(arg & 0x1FFF);
                            break;
                        case 0x4000:
                            ListPush(D_030011A8[i], arg);
                            break;
                        }
                        if (++D_030011A4 == D_03001190) {
                            do {
SendInput();
} while (0);
                            do {
SendInput();
} while (0);
                        }
                    } else {
                        ChanPush(&D_030010C0[i], v);
                    }
                }
            }
            if (ChanReady(&D_030010C0[i])) {
                sub_08F7097C(&D_030010C0[i]);
                D_03001194--;
            }
        }
        if (D_03001194 == 0) {
            { s32 j; for (j = 1; j < D_03001190; j++)
                ; }
            if (!sub_08F6CD60())
                SendInput2();
            D_03001198++;
            D_03001194 = D_03001190;
            { s32 j; for (j = 0; j < D_03001190; j++)
                D_030010C0[j].active = 0; }
            D_0300119C = 0;
            ret = 1;
        } else {
            if (++D_0300119C == 0x10) {
                sub_08F6CD78();
                if (D_03001188)
                    sub_08F6D458(D_0300118C, D_03001188);
                ResetAll();
            }
            ret = 0;
        }
    } else {
        if (sub_08F6CD6C() && sub_08F6CDB8()) {
            if (sub_08F6CDB8() != D_030011BC) {
                D_030011B8 = 0;
                D_030011BC = sub_08F6CDB8();
            }
            if (++D_030011B8 == D_030011BC * 5) {
                if (D_03001180)
                    sub_08F6D458(D_03001184, D_03001180);
                resetMultibootLinkChannels(sub_08F6CDB8());
                goto end;
            }
        } else if (!sub_08F6CD6C() || !sub_08F6CDB8()) {
            D_030011B8 = 0;
            D_030011BC = 0;
        }
        { struct Chan *c = D_030010C0; sub_08F708D4(&c->sub); }
        ret = 1;
    }
end:
    return ret;
}
