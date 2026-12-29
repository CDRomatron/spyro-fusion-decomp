typedef struct GsmState GsmState;
struct GsmState {
    u8 pad0[0xF0];
    s16 drp[0xBC];
    s16 erp[40];
    s16 wt[160];
    s16 LARc[8];
    s16 Nc[4];
    s16 Mc[4];
    s16 bc[4];
    s16 xmaxc[4];
    s16 xMc[52];
    u8 pad490[0x78C - 0x490];
    void (*ltp)(GsmState *, s16, s16, s16 *, s16 *);
};

extern void gsmRpeDequantizeAndPosition(GsmState *, s16, s16, s16 *, s16 *);
extern void gsmShortTermSynthesis(GsmState *, s16 *, s16 *, s32);

#define SUBFRAME(j) \
    s->Nc[j] = (*c >> 1) & 0x7F; \
    s->bc[j] = (*c++ & 1) << 1; \
    s->bc[j] |= (*c >> 7) & 1; \
    s->Mc[j] = (*c >> 5) & 3; \
    s->xmaxc[j] = (*c++ & 0x1F) << 1; \
    s->xmaxc[j] |= (*c >> 7) & 1; \
    s->xMc[j * 13 + 0] = (*c >> 4) & 7; \
    s->xMc[j * 13 + 1] = (*c >> 1) & 7; \
    s->xMc[j * 13 + 2] = (*c++ & 1) << 2; \
    s->xMc[j * 13 + 2] |= (*c >> 6) & 3; \
    s->xMc[j * 13 + 3] = (*c >> 3) & 7; \
    s->xMc[j * 13 + 4] = *c++ & 7; \
    s->xMc[j * 13 + 5] = (*c >> 5) & 7; \
    s->xMc[j * 13 + 6] = (*c >> 2) & 7; \
    s->xMc[j * 13 + 7] = (*c++ & 3) << 1; \
    s->xMc[j * 13 + 7] |= (*c >> 7) & 1; \
    s->xMc[j * 13 + 8] = (*c >> 4) & 7; \
    s->xMc[j * 13 + 9] = (*c >> 1) & 7; \
    s->xMc[j * 13 + 10] = (*c++ & 1) << 2; \
    s->xMc[j * 13 + 10] |= (*c >> 6) & 3; \
    s->xMc[j * 13 + 11] = (*c >> 3) & 7; \
    s->xMc[j * 13 + 12] = *c++ & 7;

static inline void Decoder(GsmState *s, s16 *LARcr, s16 *Ncr, s16 *bcr, s16 *Mcr,
                           s16 *xmaxcr, s16 *xMcr, s32 out)
{
    s32 j, k;
    s16 *drp = s->drp;

    for (j = 0; j <= 3; j++, xmaxcr++, bcr++, Ncr++, Mcr++, xMcr += 13) {
        gsmRpeDequantizeAndPosition(s, *xmaxcr, *Mcr, xMcr, s->erp);
        s->ltp(s, *Ncr, *bcr, s->erp, drp);
        for (k = 0; k <= 39; k++)
            s->wt[j * 40 + k] = drp[k];
    }
    gsmShortTermSynthesis(s, LARcr, s->wt, out);
}

s32 Gsm_Decode(GsmState *s, u8 *c, s32 out)
{
    if (((*c >> 4) & 0xF) != 0xD)
        return -1;
    s->LARc[0] = (*c++ & 0xF) << 2;
    s->LARc[0] |= (*c >> 6) & 3;
    s->LARc[1] = *c++ & 0x3F;
    s->LARc[2] = (*c >> 3) & 0x1F;
    s->LARc[3] = (*c++ & 7) << 2;
    s->LARc[3] |= (*c >> 6) & 3;
    s->LARc[4] = (*c >> 2) & 0xF;
    s->LARc[5] = (*c++ & 3) << 2;
    s->LARc[5] |= (*c >> 6) & 3;
    s->LARc[6] = (*c >> 3) & 7;
    s->LARc[7] = *c++ & 7;
    SUBFRAME(0)
    SUBFRAME(1)
    SUBFRAME(2)
    SUBFRAME(3)
    Decoder(s, s->LARc, s->Nc, s->bc, s->Mc, s->xmaxc, s->xMc, out);
    return 0;
}
