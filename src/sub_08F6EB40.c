typedef struct { u8 pad[0x58]; s32 count; } EB;
extern u8 D_03002400[];
void *sub_08F6BDA4(s32);
void *sub_08F6EB40(EB *o, s32 i) {
    void *r;
    if (i >= o->count)
        r = D_03002400;
    else
        r = sub_08F6BDA4(i);
    return r;
}
