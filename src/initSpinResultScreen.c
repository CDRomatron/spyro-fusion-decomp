typedef struct SpinResultEntry {
    s32 base;
    s32 range;
    s32 weight;
} SpinResultEntry;

typedef struct SpinResultDesc {
    s32 x;
    s32 y;
    s32 z;
    s32 min;
    s32 max;
    SpinResultEntry *entries;
} SpinResultDesc;

typedef struct SpinResultScreen {
    void *vtable;
    u8 pad4[0x30];
    s32 x;
    s32 y;
    s32 z;
    s32 field40;
    s32 field44;
    s32 field48;
    void *movie;
    u8 pad50[0x10];
    s32 timer;
    s32 prizeValue;
    s32 state;
    u8 pad6C[4];
    s32 field70;
    s32 field74;
} SpinResultScreen;

extern u8 D_02004C38[];
extern u8 D_0899CA40[];
s32 getRandomNumber(void);
s32 modulo(s32 a, s32 b);
void sub_0800C568(SpinResultScreen *screen, s32 a1);
void *allocateObject(s32 size);
void *sub_0800B164(void *mem);
void initMoviePlayback(void *movie, void *data, u32 vram, s32 pitch);
void *sub_08034BFC(void);
void sub_0800B008(void *movie, void *palette, u16 *dst, u32 pitch);
void setSpinResultState(SpinResultScreen *screen, s32 state);

/**
 * Initializes the spin-result prize screen at the given position. Picks a random
 * duration and a weighted random prize value from the descriptor, sets up the
 * prize movie playback, then enters the initial result state.
 */
SpinResultScreen *initSpinResultScreen(SpinResultScreen *screen, SpinResultDesc *desc)
{
    s32 count, totalWeight, pick, roll, i;

    sub_0800C568(screen, 0x3C);
    screen->vtable = D_02004C38;
    screen->x = desc->x;
    screen->y = desc->y;
    screen->z = desc->z;
    screen->field40 = 0;
    screen->field44 = 0;
    screen->movie = NULL;
    screen->field70 = 0;
    screen->field74 = 1;
    {
        s32 seed = getRandomNumber();
        s32 max = desc->max;
        s32 min = desc->min;
        screen->timer = min + modulo(seed, max - min);
    }

    count = 0;
    totalWeight = 0;
    for (; desc->entries[count].base > 0; count++)
        totalWeight += desc->entries[count].weight;

    pick = 0;
    roll = modulo(getRandomNumber(), totalWeight);
    totalWeight = 0;
    for (i = 0; i < count; i++) {
        totalWeight += desc->entries[i].weight;
        if (totalWeight > roll) {
            pick = i;
            break;
        }
    }

    {
        s32 seed = getRandomNumber();
        SpinResultEntry *entries = desc->entries;
        SpinResultEntry *entry = (SpinResultEntry *)(pick * sizeof(SpinResultEntry) + (u32)entries);
        screen->prizeValue = entry->base + modulo(seed, entry->range);
    }
    screen->movie = sub_0800B164(allocateObject(0x2BC));
    initMoviePlayback(screen->movie, D_0899CA40, 0x0600A000, 0xF0);
    sub_0800B008(screen->movie, sub_08034BFC(), (u16 *)0x06000000, 0xF0);
    setSpinResultState(screen, 0);
    return screen;
}
