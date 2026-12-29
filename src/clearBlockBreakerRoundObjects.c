void removeObject(void);
void appendActiveObjects(s32, void *);
void *getObjectListItem(void *, s32);
void createObjectList(void *, s32);
s32 getObjectsOfType(s32);
void destroyObjectList(void *, s32);

void clearBlockBreakerRoundObjects(u8 *arg0) {
    u8 buf[16];
    s32 i;
    createObjectList(buf, 0x80);
    appendActiveObjects(getObjectsOfType(7), buf);
    appendActiveObjects(getObjectsOfType(2), buf);
    i = 0;
    while (i < *(s32 *)(buf + 0xC)) {
        if (*(s32 *)((u8 *)getObjectListItem(buf, i) + 0x168) == 7) {
            getObjectListItem(buf, i);
            removeObject();
        }
        i++;
    }
    i = 0;
    while (i < *(s32 *)(buf + 0xC)) {
        if (*(s32 *)((u8 *)getObjectListItem(buf, i) + 0x168) == 2) {
            getObjectListItem(buf, i);
            removeObject();
        }
        i++;
    }
    destroyObjectList(buf, 2);
}
