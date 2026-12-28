/* identical to sub_08F6B4E8 (matched), with its names changed by decompdecomp */
struct Sub14 { u8 b[0x14]; };
struct Chan { u16 *buf; s32 rd; s32 wr; s32 count; s32 cap; struct Sub14 sub; s16 unk28; u16 crc; s16 unk2C; u8 active; };
struct List { s32 *data; s32 rd; s32 wr; s32 count; s32 cap; };
extern struct Chan D_03000DE8[];
extern s32 D_03000EB8, D_03000EBC, D_03000EC0, D_03000EC4, D_03000EC8, D_03000ECC, D_03000EE0, D_03000EE4;
extern struct List *D_03000ED0[];
void sub_08F92674(struct Chan *);
s32 sub_08F8EB0C(void);
u16 sub_08F8F22E(void);
void sub_08F8E2A4(u16);

static inline void ListClear(struct List *l) { l->rd = 0; l->wr = 0; l->count = 0; }
static inline void ResetAll(void)
{
    s32 i;
    struct List **tbl = D_03000ED0;
    s32 z = 0;
    sub_08F92674(&D_03000DE8[0]);
    ListClear(tbl[0]);
    sub_08F92674(&D_03000DE8[1]);
    ListClear(tbl[1]);
    sub_08F92674(&D_03000DE8[2]);
    ListClear(tbl[2]);
    sub_08F92674(&D_03000DE8[3]);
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

void sub_08F8D314(s32 n)
{
    s32 i;
    u16 v;

    ResetAll();
    D_03000EB8 = n;
    D_03000EBC = n;
    i = 0;
    {
        s32 *p = &D_03000EC4;
        for (; i < D_03000EB8; i++)
            D_03000DE8[i].active = 0;
        *p = 0;
    }
    v = 0;
    if (sub_08F8EB0C() == 0)
        v = sub_08F8F22E();
    sub_08F8E2A4((v & 0x1FFF) | 0xA000);
}
