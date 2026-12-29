void createObjectList(void *p, s32 n);
void appendActiveObjects(s32 a, void *p);
s32 getObjectsOfType(s32 a);
s32 getObjectListItem(void *p, s32 i);
void handleBlockBreakerCollision(void *o, s32 a, s32 b);
void destroyObjectList(void *p, s32 a);

void checkBlockBreakerCollisions(void *arg0) {
    s32 sp0[4];
    s32 i;
    s32 j;

    createObjectList(sp0, 0x80);
    appendActiveObjects(getObjectsOfType(7), sp0);
    appendActiveObjects(getObjectsOfType(2), sp0);
    appendActiveObjects(getObjectsOfType(0), sp0);
    appendActiveObjects(getObjectsOfType(5), sp0);
    i = 0;
    if (i < sp0[3]) {
        do {
            j = 0;
            if (j < sp0[3]) {
                do {
                    if (i != j) {
                        s32 a = getObjectListItem(sp0, i);
                        handleBlockBreakerCollision(arg0, a, getObjectListItem(sp0, j));
                    }
                    j++;
                } while (j < sp0[3]);
            }
            i++;
        } while (i < sp0[3]);
    }
    destroyObjectList(sp0, 2);
}
