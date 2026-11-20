typedef struct { u8 pad[0xC]; u8 vol; u8 pad2[0x48-0xD]; } Chan;
typedef struct { u8 pad[0x20]; Chan *chans; u8 *hdr; } Player;
typedef struct { u8 pad[0x18]; Player *players[2]; s32 cur; } SndSys;
extern SndSys *D_030031B4;

void sub_08F772F4(s32 arg0, u32 arg1)
{
    s32 i;

    if (arg1 > 0xFF)
        arg1 = 0xFF;
    if (arg0 == -1) {
        for (i = 0; i < *D_030031B4->players[D_030031B4->cur]->hdr; i++)
            D_030031B4->players[D_030031B4->cur]->chans[i].vol = arg1;
    } else if (arg0 > -2) {
        Player *p = D_030031B4->players[D_030031B4->cur];
        if (arg0 < *p->hdr)
            p->chans[arg0].vol = arg1;
    }
}
