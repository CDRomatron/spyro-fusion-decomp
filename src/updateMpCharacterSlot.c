/* identical to updateMpSessionCharacterSlot (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xC]; s32 flags; } Ctl;
typedef struct { u8 d[0x38]; } Anim;
typedef struct {
    u8 pad0[0xC];
    s32 idx;
    u8 pad10[4];
    s32 *choices;
    s32 *readyCount;
    u8 pad1c[8];
    u8 active;
    u8 pad25[3];
    s32 timer;
    Anim anim[2];
    u8 a9c[4];
} Obj;
typedef struct { s32 pad[3]; s32 v[1]; } G368;
Ctl *sub_08F6BDA4(s32);
s32 sub_08F6F18C(Obj *, s32);
s32 sub_08F6F1B0(Obj *, s32);
s32 sub_08F73B40(void);
void sub_08F73D9C(s32, void *, s32);
void sub_08F73F98(void *, s32);
void sub_08F73FFC(Anim *);
void playMpSpriteAnimation(Anim *, s32, s32);
extern s32 gMpPlayerIconAnimIds[];
extern u8 D_02010228[];
extern G368 gMpMatchState;

#define HAS(f, m) ((u8)(f) & (m))

/**
 * Updates a multiplayer character-select slot: handles confirm/cancel and left/right character
 * selection, plays feedback, advances slot animations, and shows the match-state indicator.
 */
void updateMpCharacterSlot(Obj *o)
{
    s32 matchValue;
    s32 flags = sub_08F6BDA4(o->idx)->flags;

    if (!o->active) {
        if (HAS(flags, 1)) {
            (*o->readyCount)++;
            o->active = 1;
            sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
        } else {
            if (HAS(flags, 0x20)) {
                o->choices[o->idx] = sub_08F6F1B0(o, o->choices[o->idx]);
                playMpSpriteAnimation(&o->anim[1], gMpPlayerIconAnimIds[o->choices[o->idx]], 0);
                sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
            }
            if (HAS(flags, 0x10)) {
                o->choices[o->idx] = sub_08F6F18C(o, o->choices[o->idx]);
                playMpSpriteAnimation(&o->anim[1], gMpPlayerIconAnimIds[o->choices[o->idx]], 0);
                sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
            }
        }
    } else if (HAS(flags, 2)) {
        (*o->readyCount)--;
        o->active = 0;
        sub_08F73D9C(sub_08F73B40(), D_02010228, 0x100);
    }
    o->timer++;
    sub_08F73FFC(&o->anim[0]);
    sub_08F73FFC(&o->anim[1]);
    matchValue = gMpMatchState.v[o->idx];
    if (matchValue != 0)
        sub_08F73F98(o->a9c, matchValue - 1);
}
