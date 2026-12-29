s32 sub_08F72754(s32, s32);
s32 sub_08F72764(s32, s32);
void *sub_08F76148(s32);
void sub_08F76158(s32, void *, s32);
s32 sub_08F6CFF0(s32);
void unpackCompressedData(void *, s32);
void sub_08F6D5B4(void *);
extern void *D_03000644;
extern void *D_0300065C;
extern void *gMpPlayerSpriteBases[];
extern void *gMpSpriteDataBase;

static inline void LoadRes(s32 archive, s32 index, void **dst)
{
    s32 src = sub_08F72754(archive, index);
    s32 size = sub_08F72764(archive, index);
    void *p = sub_08F76148(size);
    *dst = p;
    sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
}

static inline void LoadObj(s32 archive, s32 index, void **dst)
{
    s32 data = sub_08F72754(archive, index);
    *dst = sub_08F76148(sub_08F6CFF0(data));
    unpackCompressedData(*dst, data);
    *(s32 *)*dst = 0x8000;
    sub_08F6D5B4(*dst);
}

/**
 * Loads the minigame asset set for the given player count from a resource archive into the
 * working global pointers (shared graphics/resources and per-player objects).
 */
void mpLoadMinigameAssetSet(s32 archive, s32 playerCount)
{
    s32 i;
    void **globals;
    {
        s32 src = sub_08F72754(archive, 6);
        s32 size = sub_08F72764(archive, 6);
        void *p;
        globals = (void **)0x03000674;
        p = sub_08F76148(size);
        globals[0] = p;
        sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
    }
    {
        s32 src = sub_08F72754(archive, 7);
        s32 size = sub_08F72764(archive, 7);
        void **dst = &D_03000644;
        void *p = sub_08F76148(size);
        *dst = p;
        sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
    }
    {
        s32 src = sub_08F72754(archive, 8);
        s32 size = sub_08F72764(archive, 8);
        void **dst = &D_0300065C;
        void *p = sub_08F76148(size);
        *dst = p;
        sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
    }
    LoadRes(archive, 9, &globals[1]);
    i = 0;
    if (i < playerCount) {
    loop:
        {
        s32 data = sub_08F72754(archive, i + 1);
        s32 size = sub_08F6CFF0(data);
        void **base = gMpPlayerSpriteBases;
        void **dst = &base[i];
        *dst = sub_08F76148(size);
        unpackCompressedData(*dst, data);
        *(s32 *)*dst = 0x8000;
        sub_08F6D5B4(*dst);
        }
        i++;
        if (i < playerCount) goto loop;
    }
    {
        s32 data = sub_08F72754(archive, 5);
        s32 size = sub_08F6CFF0(data);
        void **dst = &gMpSpriteDataBase;
        *dst = sub_08F76148(size);
        unpackCompressedData(*dst, data);
        *(s32 *)*dst = 0x8000;
        sub_08F6D5B4(*dst);
    }
}
