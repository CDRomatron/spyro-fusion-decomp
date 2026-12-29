typedef struct { u8 pad[0x1E0]; s32 id; } Ent;
void *getObjectListItem(void *, s32);
void *getObjectsOfType(s32);
Ent *sub_08005900(u8 *o) {
    Ent *p = NULL;
    s32 i = 0;
    goto test;
body:
    p = NULL;
    i++;
test:
    if (i <= 0xF) {
        s32 id;
        p = getObjectListItem(getObjectsOfType(5), i);
        id = p->id;
        if (id != *(s32 *)(o + 0x274)) goto body;
    }
    return p;
}
