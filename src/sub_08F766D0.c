typedef struct { u8 pad[0x34]; s32 f34; u8 pad2[0x48-0x38]; } Chan;
typedef struct { u8 count; u8 pad[0x1F]; s32 vals[1]; } SongHdr;
typedef struct { SongHdr *f00; u8 pad[0x1C]; Chan *chans; SongHdr *hdr; } Player;
typedef struct { u8 pad[0xE]; u16 flags; } Cfg;
typedef struct { u8 pad0[4]; Cfg *cfg; s32 f08; u8 pad0C[8]; s32 *f14; Player *players[2]; s32 cur; s32 f24; u8 pad28[4]; s32 f2C; } SndSys;
extern SndSys *D_030031B4;

void sub_08F77930(Player *);
void sub_08F77788(Player *);
void sub_08F7799C(s32 *);
void sub_08F779A4(Chan *);

void sub_08F766D0(void)
{
    s32 i;
    SongHdr *h;
    Player *p;

    sub_08F77930(D_030031B4->players[D_030031B4->cur]);
    D_030031B4->f2C = D_030031B4->f24;
    i = 0;
    if (i < D_030031B4->players[D_030031B4->cur]->hdr->count) {
        do {
            sub_08F779A4(&D_030031B4->players[D_030031B4->cur]->chans[i]);
            D_030031B4->players[D_030031B4->cur]->chans[i].f34 = (h = D_030031B4->players[D_030031B4->cur]->hdr)->vals[i];
            i++;
        } while (i < h->count);
    }
    sub_08F77788(D_030031B4->players[D_030031B4->cur]);
    p = D_030031B4->players[D_030031B4->cur];
    p->f00 = p->hdr;
    if (D_030031B4->cfg->flags & 0x40) {
        sub_08F7799C(D_030031B4->f14);
        *D_030031B4->f14 = D_030031B4->f08;
    }
}
