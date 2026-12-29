typedef struct {
    u8 pad[0x14];
    s32 xVel;
} GemAnim;

typedef struct {
    u8 pad[0x18];
    s16 x18;
    u8 pad2[2];
    s32 x1C;
} GemSpriteInfo;

typedef struct {
    u8 pad[0x30];
    GemSpriteInfo *info;
} GemSprite;

typedef struct {
    u8 pad[0x15C];
    u8 flags;
    u8 pad2[0x1BC - 0x15D];
    GemAnim *anim;
    u8 *sprite;
    u8 pad3[0x2E8 - 0x1C4];
    s32 collectedCount;
} GemObject;

s32 getGameProgress(void);
void addGems(s32 progress, s32 amount);
void sub_080035D8(GemObject *obj);
void sub_080035BC(GemObject *obj);
void sub_08000310(GemAnim *anim, s32 value);
void sub_08000318(GemAnim *anim, s32 value);
s32 getRandomNumber(void);
u8 sub_0800D90C(GemObject *obj);
u8 sub_0800D8EC(GemObject *obj);
void sub_0800027C(u8 *obj, s32 arg1, s32 arg2);
void updateGemObjectDisplay(GemObject *obj);

/**
 * Updates a gem object: handles collection (adds gem, spawns sparkle, tracks count),
 * bounces/steers horizontal motion, flips direction when blocked, then updates sprite/object state.
 */
void updateGemObject(GemObject *o)
{
    GemAnim **pa;
    u8 r;
    if ((s32)(o->flags << 27) < 0) {
        s32 t;
        GemAnim *a;
        addGems(getGameProgress(), 1);
        sub_080035D8(o);
        o->collectedCount++;
        sub_080035BC(o);
        a = o->anim;
        t = a->xVel;
        pa = &o->anim;
        if (t < 0 && t > -0x1CC)
            sub_08000310(a, t - 0x19);
        if ((u32)(t - 1) <= 0x1CA)
            sub_08000310(*pa, t + 0x19);
        if (t == 0) {
            if (getRandomNumber() & 0x100)
                sub_08000310(o->anim, 0x19);
            else
                sub_08000310(o->anim, -0x19);
        }
    }
    if (sub_0800D90C(o) || (r = sub_0800D8EC(o), pa = &o->anim, r)) {
        GemAnim **q = &o->anim;
        sub_08000318(*q, 0);
        sub_08000310(*q, -(*q)->xVel);
        pa = q;
    }
    {
        s32 sgn = (u32)(*pa)->xVel >> 31;
        u8 *s = o->sprite;
        GemSpriteInfo *e = ((GemSprite *)s)->info;
        sub_0800027C(s + e->x18, sgn, e->x1C);
    }
    updateGemObjectDisplay(o);
}
