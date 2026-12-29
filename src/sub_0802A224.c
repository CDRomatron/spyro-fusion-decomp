void drawLevelObject(void);
void sub_0802A1C8(void) { drawLevelObject(); }

extern s32 D_02000ED4;
extern s32 gFrameCounter;
void sub_0802A128(void);
s32 modulo(s32, s32);
s32 FindNearestTargetObject(u8 *);
void updateFollowerTowardsTarget(u8 *);
void sub_08029D74(u8 *);
void updateLevelObject(void *);
void sub_0802A1D0(u8 *o)
{
    sub_0802A128();
    if (D_02000ED4 > 0) {
        if (modulo(gFrameCounter, 60) == 0)
            *(s32 *)(o + 0x1EC) = FindNearestTargetObject(o);
        updateFollowerTowardsTarget(o);
    }
    sub_08029D74(o);
    updateLevelObject(o);
}

typedef struct { s32 a, b; } Pair;
void sub_0802A224(u8 *o, Pair *p)
{
    *(Pair *)(o + 0x1F0) = *p;
}

void sub_08029ED8(u8 *);
void sub_0802A240(u8 *o, s32 v)
{
    if (v != *(s32 *)(o + 0x1E0)) {
        *(s32 *)(o + 0x1E0) = v;
        sub_08029ED8(o);
    }
}
