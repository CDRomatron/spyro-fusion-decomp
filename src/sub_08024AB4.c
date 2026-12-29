void sub_08000278(void *, s32);
void drawLevelObject(void *);

void sub_08024AB4(void *arg0) {
    void *h;
    void *p;
    p = *(void **)((u8 *)arg0 + 0x2D8);
    if (p != NULL && *((u8 *)p + 0x10) != 0 && *(s32 *)((u8 *)arg0 + 0x2DC) == 0xD) {
        h = *(void **)p;
        sub_08000278((u8 *)p + *(s16 *)((u8 *)h + 0x18), *(s32 *)((u8 *)h + 0x1C));
    }
    drawLevelObject(arg0);
    if (*((u8 *)arg0 + 0x2CC) != 0) {
        void *q = *(void **)((u8 *)arg0 + 0x1DC);
        void *h2 = *(void **)q;
        sub_08000278((u8 *)q + *(s16 *)((u8 *)h2 + 0x18), *(s32 *)((u8 *)h2 + 0x1C));
    }
}
