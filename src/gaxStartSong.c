typedef struct { u8 pad[0xE]; u16 flags; u8 pad2[0x2C]; u8 strict; u8 f3D; u8 f3E; } GaxDbg;
typedef struct { u8 pad[0x18]; u8 f18; } GaxCh;
typedef struct {
    u32 magic;
    GaxDbg *dbg;
    u8 pad08[0x10];
    GaxCh *ch[2];
    s32 cur;
    u8 pad24[4];
    void *h28;
    u8 pad2C[0x28];
    s32 f54;
    u8 pad58[2];
    u8 f5A;
    u8 pad5B[0x1D];
    u8 *f78;
    s32 f7C;
    u8 *f80;
    s32 f84;
} GaxState;

extern GaxState *gGaxState;
extern u8 sGax2JingleMsg[];
extern u8 sGaxNoJingleFlagMsg[];
void gaxSetupSongPlayer(s32);
void gaxResetSongPlayer(void);
void gaxError(void *, void *);
void CpuFastSet(void *, void *, u32);

static inline void Clear(u8 *dst, s32 size) {
    vu32 fill;
    s32 wordsSize;

    while ((u32)dst & 3) {
        *dst++ = 0;
        size--;
    }
    fill = 0;
    wordsSize = size & -0x20;
    CpuFastSet((void *)&fill, dst, ((u32)(wordsSize / 4 << 11) >> 11) | 0x01000000);
    {
        u8 *tail = dst + wordsSize;
        s32 remaining = size - wordsSize;
        s32 i;
        for (i = 0; i < remaining; i++)
            *tail++ = 0;
    }
}

/**
 * Starts playback of a GAX song: resets the mix buffer and DMA sound channels,
 * sets up the song player, and returns 1 on success (or 0 if jingles are disabled).
 */
s32 gaxStartSong(s32 song) {
    gGaxState->f80 = gGaxState->f78;
    gGaxState->f84 = gGaxState->f7C;
    if (gGaxState->dbg->flags & GAX_NO_JINGLE) {
        if (gGaxState->dbg->strict != 0)
            gaxError(sGax2JingleMsg, sGaxNoJingleFlagMsg);
        return 0;
    }
    Clear(gGaxState->f80, gGaxState->f84);
    gGaxState->f54 = 0;
    gGaxState->cur = 1;
    *(vu16 *)0x040000C6 = 0x8640;
    asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
    *(vu16 *)0x040000C6 = 0x640;
    if (gGaxState->h28 != 0) {
        *(vu16 *)0x040000D2 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000D2 = 0x640;
    }
    gaxSetupSongPlayer(song);
    gaxResetSongPlayer();
    gGaxState->ch[gGaxState->cur]->f18 = 1;
    gGaxState->dbg->f3D = 0;
    gGaxState->dbg->f3E = 0;
    gGaxState->f5A = 1;
    gGaxState->f54 = 1;
    return 1;
}
