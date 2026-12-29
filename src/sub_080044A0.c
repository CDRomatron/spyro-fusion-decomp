typedef struct SpyroArr { s32 unk0; void **unk4; s32 unk8; s32 unkC; } SpyroArr;
void *getObjectListItem(SpyroArr *arg0, s32 arg1);
s32 getObjectsOfType(u32 id);

static inline s32 GetId044A0(u8 *o) { return *(s32 *)(o + 0x1E0); }

void *sub_080044A0(u8 *arg0) {
    s32 i;
    u8 *p;

    p = NULL;
    i = 0;
    goto test;
next:
    p = NULL;
    i++;
test:
    if (i > 0xF)
        goto end;
    p = getObjectListItem((SpyroArr *)getObjectsOfType(5), i);
    {
        s32 a = GetId044A0(p);
        if (a != GetId044A0(arg0))
            goto next;
    }
end:
    return p;
}
