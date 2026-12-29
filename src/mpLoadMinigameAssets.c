void decompressBiosData(void *dst, u32 *src);
u32 sub_08F8EE1C(u32 *arg0);
void sub_08F8F2E4(void *h);
u32 *sub_08F9421C(void *p, s32 i);
s32 sub_08F9422C(void *p, s32 i);
s32 *sub_08F98190(s32);
void sub_08F981A4(u32 *, s32 *, s32);

extern s32 *D_0300065C[2];
extern s32 *D_03000644;
extern s32 *gMpPlayerAnimationSets[4];
extern s32 *D_03002E68;

#define LOAD_RAW(i, var) { \
    u32 *data = sub_08F9421C(archive, i); \
    s32 size = sub_08F9422C(archive, i); \
    s32 **dst = &var; \
    *dst = sub_08F98190(size); \
    sub_08F981A4(data, *dst, (size / 2) & 0x1FFFFF); \
}

#define LOAD_PACKED(i, base, expr) { \
    u32 *data = sub_08F9421C(archive, i); \
    u32 size = sub_08F8EE1C(data); \
    s32 **tab = base; \
    s32 **dst = expr; \
    *dst = sub_08F98190(size); \
    decompressBiosData(*dst, data); \
    **dst = 0x8000; \
    sub_08F8F2E4(*dst); \
}

/**
 * Loads the shared and per-player minigame asset blobs from an archive into
 * allocated buffers, decompressing packed player animation sets.
 */
void mpLoadMinigameAssets(void *archive, s32 playerCount) {
    s32 i;

    LOAD_RAW(6, D_0300065C[0])
    LOAD_RAW(7, D_03000644)
    LOAD_RAW(9, D_0300065C[1])
    for (i = 0; i < playerCount; i++)
        LOAD_PACKED(i + 1, gMpPlayerAnimationSets, &tab[i])
    LOAD_PACKED(5, &D_03002E68, tab)
}
