/* identical to sub_08F766D0 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x34]; s32 f34; u8 pad2[0x48-0x38]; } Chan;
typedef struct { u8 count; u8 pad[0x1F]; s32 vals[1]; } SongHdr;
typedef struct { SongHdr *f00; u8 pad[0x1C]; Chan *chans; SongHdr *hdr; } Player;
typedef struct { u8 pad[0xE]; u16 flags; } Cfg;
typedef struct { u8 pad0[4]; Cfg *cfg; s32 f08; u8 pad0C[8]; s32 *f14; Player *players[2]; s32 cur; s32 f24; u8 pad28[4]; s32 f2C; } SndSys;
extern SndSys *D_0200AEBC;

void sub_08038F70(Player *);
void sub_08038C60(Player *);
void GAXSpeech_open(s32 *);
void sub_08039FBC(Chan *);

void sub_08037504(void)
{
    s32 i;
    SongHdr *h;
    Player *p;

    sub_08038F70(D_0200AEBC->players[D_0200AEBC->cur]);
    D_0200AEBC->f2C = D_0200AEBC->f24;
    i = 0;
    if (i < D_0200AEBC->players[D_0200AEBC->cur]->hdr->count) {
        do {
            sub_08039FBC(&D_0200AEBC->players[D_0200AEBC->cur]->chans[i]);
            D_0200AEBC->players[D_0200AEBC->cur]->chans[i].f34 = (h = D_0200AEBC->players[D_0200AEBC->cur]->hdr)->vals[i];
            i++;
        } while (i < h->count);
    }
    sub_08038C60(D_0200AEBC->players[D_0200AEBC->cur]);
    p = D_0200AEBC->players[D_0200AEBC->cur];
    p->f00 = p->hdr;
    if (D_0200AEBC->cfg->flags & 0x40) {
        GAXSpeech_open(D_0200AEBC->f14);
        *D_0200AEBC->f14 = D_0200AEBC->f08;
    }
}
