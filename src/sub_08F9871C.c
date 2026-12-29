/* identical to sub_08F766D0 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x34]; s32 f34; u8 pad2[0x48-0x38]; } Chan;
typedef struct { u8 count; u8 pad[0x1F]; s32 vals[1]; } SongHdr;
typedef struct { SongHdr *f00; u8 pad[0x1C]; Chan *chans; SongHdr *hdr; } Player;
typedef struct { u8 pad[0xE]; u16 flags; } Cfg;
typedef struct { u8 pad0[4]; Cfg *cfg; s32 f08; u8 pad0C[8]; s32 *f14; Player *players[2]; s32 cur; s32 f24; u8 pad28[4]; s32 f2C; } SndSys;
extern SndSys *gMpGaxState;

void sub_08F9997C(Player *);
void sub_08F997D4(Player *);
void sub_08F999E8(s32 *);
void sub_08F999F0(Chan *);

void sub_08F9871C(void)
{
    s32 i;
    SongHdr *h;
    Player *p;

    sub_08F9997C(gMpGaxState->players[gMpGaxState->cur]);
    gMpGaxState->f2C = gMpGaxState->f24;
    i = 0;
    if (i < gMpGaxState->players[gMpGaxState->cur]->hdr->count) {
        do {
            sub_08F999F0(&gMpGaxState->players[gMpGaxState->cur]->chans[i]);
            gMpGaxState->players[gMpGaxState->cur]->chans[i].f34 = (h = gMpGaxState->players[gMpGaxState->cur]->hdr)->vals[i];
            i++;
        } while (i < h->count);
    }
    sub_08F997D4(gMpGaxState->players[gMpGaxState->cur]);
    p = gMpGaxState->players[gMpGaxState->cur];
    p->f00 = p->hdr;
    if (gMpGaxState->cfg->flags & 0x40) {
        sub_08F999E8(gMpGaxState->f14);
        *gMpGaxState->f14 = gMpGaxState->f08;
    }
}
