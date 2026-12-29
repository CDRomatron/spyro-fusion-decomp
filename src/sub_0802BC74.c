extern void sub_0802BC10(void *);
extern void sendGameMessage(void *);
extern void sub_0801E990(void *);
extern u8 gLevelFinishedMessage[];

void sub_0802BC74(u8 *o)
{
    sub_0802BC10(o);
    if (*(s32 *)(o + 0x3DC) == 0x14 && *(s32 *)(o + 0x1E4) != 8)
        sendGameMessage(gLevelFinishedMessage);
    sub_0801E990(o);
}
