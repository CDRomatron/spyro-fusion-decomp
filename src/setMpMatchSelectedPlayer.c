typedef struct { u8 pad[0x58]; s32 count; s32 v5C; u8 pad2[4]; s32 arr[1]; } EB;
extern u8 D_03002400[];
void *sub_08F6BDA4(s32);
void *sub_08F6EB40(EB *o, s32 i) {
    if (i >= o->count)
        return D_03002400;
    return sub_08F6BDA4(i);
}
void setMpMatchSelectedPlayer(EB *o, s32 v) { o->v5C = v; }
s32 *sub_08F6EB34(EB *o) { return o->arr; }
s32 getMpMatchPlayerId(EB *o, s32 i) { return o->arr[i]; }
