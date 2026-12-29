typedef struct { s32 x, y; } Vec2i;
extern u8 D_02002058[];
void initLevelIconObject(void *o, s32 a, Vec2i pos, s32 b, s32 c, s32 d, s32 e);
s32 getGameProgress(void);
s32 getCurrentWorld(void);
u8 sub_08014C8C(s32, s32);
void playSpriteAnimation(s32, s32, s32);

void *sub_08009108(u8 *o, s32 a1, s32 a2, Vec2i pos, s32 x) {
    s32 m;
    initLevelIconObject(o, a1, pos, 0x14, x, 0, -1);
    *(void **)o = D_02002058;
    *(s32 *)(o + 0x1E4) = 0;
    *(s32 *)(o + 0x1E0) = x;
    getGameProgress();
    m = getCurrentWorld();
    if (m == 4)
        *(s32 *)(o + 0x1DC) = 0;
    else
        *(s32 *)(o + 0x1DC) = -1;
    *(u8 *)(o + 0x1EC) = 1;
    if (sub_08014C8C(getGameProgress(), m))
        playSpriteAnimation(*(s32 *)(o + 0x1C0), a2, 0);
    else
        playSpriteAnimation(*(s32 *)(o + 0x1C0), a1, 0);
    return o;
}
