extern void *D_03000674[2];
extern void *D_03000644;
extern void *D_0300065C;
extern void *gMpPlayerSpriteBases[4];
extern void *gMpSpriteDataBase;
void sub_08F76150(void *);

void sub_08F75CEC(s32 n) {
    s32 i;
    if (D_03000674[0]) sub_08F76150(D_03000674[0]);
    D_03000674[0] = 0;
    if (D_03000644) sub_08F76150(D_03000644);
    D_03000644 = 0;
    if (D_0300065C) sub_08F76150(D_0300065C);
    D_0300065C = 0;
    if (D_03000674[1]) sub_08F76150(D_03000674[1]);
    D_03000674[1] = 0;
    i = 0;
    if (i < n) {
loop:
        if (gMpPlayerSpriteBases[i]) sub_08F76150(gMpPlayerSpriteBases[i]);
        gMpPlayerSpriteBases[i] = 0;
        i++;
        if (i < n) goto loop;
    }
    if (gMpSpriteDataBase) sub_08F76150(gMpSpriteDataBase);
    gMpSpriteDataBase = 0;
}
