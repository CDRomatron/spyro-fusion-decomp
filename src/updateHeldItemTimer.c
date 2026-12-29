typedef struct { s32 unk0; s32 *items; s32 unk8; s32 count; } List92354;
typedef struct {
    u8 pad0[0x18];
    s32 seed;
    u8 pad1C[0x18];
    List92354 list;
    u8 pad44[0xB0];
    s32 unkF4;
    u8 padF8[8];
    s32 timer;
    s32 unk104;
    u8 *unk108;
    s32 unk10C;
} Obj92354;
extern u8 gUnknown_0200F4A8[];
extern u8 gUnknown_02010AA0[];
extern u8 gUnknown_03002158[];
s32 sub_08F8DA58();
u16 mpRandomBelow(s32 *, s32);
s32 mpGetObjectPlayerId(s32);
u8 *sub_08F903FC(s32);
void mpPaddleReleaseHeldSprite(s32);
void sub_08F93790(void *, void *);
extern void mpAddScreenChild(u8 *, s32, u8);
void mpSetPlayerScore(void *, s32, s32);
s32 mpGetPlayerScore(void *, s32);
s32 mpGetWinner(void *);
s32 sub_08F95DA0();
void sub_08F95FFC(s32, void *, s32);
s32 sub_08F96C98(s32, void *, void *);
s32 mpAllocateObject(s32);

static inline s32 ListAt(List92354 *l, s32 i) { return l->items[i]; }
static inline s32 Assign(s32 *p, s32 v) { return *p = v; }

/**
 * Updates the timer for the currently held minigame item. When the timer
 * expires, it plays a sound, spawns an effect, updates score, clears the held
 * item, and arms a new random timeout.
 */
void updateHeldItemTimer(Obj92354 *obj) {
    u8 *held = obj->unk108;
    s32 i;

    if (*(s32 *)(held + 0x18) == 2) {
        i = 0;
        if (i < obj->list.count) {
            List92354 *list;
loop:
            {
            s32 entry;
            list = &obj->list;
            entry = ListAt(list, i);
            if (sub_08F903FC(entry) == held) {
                if (--obj->timer <= 0) {
                    sub_08F95FFC(sub_08F95DA0(), gUnknown_0200F4A8, 0x100);
                    {
                        s32 *effectSlot = &obj->unk10C;
                        s32 effect = sub_08F96C98(mpAllocateObject(0x54), held + 4, gUnknown_02010AA0);
                        *effectSlot = effect;
                        mpAddScreenChild(obj, effect, 1);
                    }
                    mpPaddleReleaseHeldSprite(entry);
                    if (mpGetWinner(gUnknown_03002158) == -1) {
                        s32 playerId = mpGetObjectPlayerId(entry);
                        mpSetPlayerScore(gUnknown_03002158, playerId, mpGetPlayerScore(gUnknown_03002158, mpGetObjectPlayerId(entry)) - 1);
                    }
                    sub_08F93790(obj, held);
                    obj->unk108 = 0;
                    obj->timer = mpRandomBelow(&obj->seed, 300);
                }
                if (obj->unkF4 != 0) {
                    s32 playerId = mpGetObjectPlayerId(entry);
                    if (playerId != sub_08F8DA58())
                        obj->unkF4 = 0;
                }
            }
            }
            i++;
            if (i < list->count)
                goto loop;
        }
    }
}
