typedef struct { s32 unk0; u8 **items; s32 unk8; s32 count; } P;
extern void initMultiplayerMatchScreen(void *);
extern void *allocateMpObject(s32);
extern void *sub_08F6DD30(void *, void *, void *, void *, void *, s32);
extern void addMpScreenObject(u8 *, void *, u8);
extern s32 getMpMatchPlayerCount(u8 *);
extern void sub_08F6EB58(u8 *, s32, s32);
extern void sub_08F72C48(u8 *);
extern s32 mpGetObjectType(u8 *);
extern u8 gMpMatchState[];

s32 sub_08F70A48(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i, j;
    P *l;
    P *p;
    initMultiplayerMatchScreen(arg0);
    *(u32 *)arg0 = 0x03000B3C;
    addMpScreenObject(arg0, sub_08F6DD30(allocateMpObject(0x1C), arg0 + 0x20, arg0 + 0x1C, p = (P *)(arg0 + 0x30), arg0 + 0x40, 0), 1);
    i = 0;
    goto check;
loop:
    sub_08F6EB58(gMpMatchState, i, *(s32 *)(gMpMatchState + 0x2C + i * 4) + 0xC);
    i++;
check:
    if (i < getMpMatchPlayerCount(gMpMatchState)) goto loop;
    j = 0;
    if (j >= p->count) goto done;
loop2:
    l = p;
    if (mpGetObjectType(l->items[j]) == 1) sub_08F72C48(l->items[j]);
    j++;
    do { l = p; } while (0);
    if (j < l->count) goto loop2;
done:
    return arg0;
}
