typedef struct { s16 delta; s16 index; void *fn; } VEntry;
typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0x15]; u8 frameCount; } AnimData;
typedef struct { u8 pad0[8]; AnimData *data; s32 frame; } Anim;
typedef struct { u8 pad0[0x20]; Anim *anim; } Sprite;
typedef struct {
    u8 *vt;
    u8 pad4[0x174];
    Vec2 pos;
    u8 pad180[0xE0];
    Sprite *sprite;
    u8 pad264[4];
    u8 f268;
    u8 pad269[0xB];
    s32 f274;
    u8 *f278;
    s32 f27C;
} Obj;
u8 *getPlayerControlState(Obj *o);
s32 modulo(s32 a, s32 b);
void sub_08004C30(u8 *o);
void sub_08004CB0(void *o);
void sub_0800597C(Obj *o);
void setSpriteFrame(void *a, s32 frame);

static inline void SetPos(Obj *o, s32 x, s32 y)
{
    o->pos.x = x;
    o->pos.y = y;
}

/**
 * Advances the player's action animation while the control flag is set, then
 * resolves collision-driven movement side effects for the action.
 */
void updatePlayerActionAnimation(Obj *o)
{
    if ((getPlayerControlState(o)[8] >> 1) & 1) {
        Anim *anim = o->sprite->anim;
        s32 next = anim->frame + 1;
        if (next >= anim->data->frameCount) {
            VEntry *e;
            o->f268 = 0;
            o->f278 = 0;
            e = (VEntry *)(o->vt + 0x130);
            ((void (*)(void *))e->fn)((u8 *)o + e->delta);
        } else {
            if (modulo(next, 3) == 0)
                sub_08004C30(o->f278);
            setSpriteFrame(o->sprite->anim, next);
        }
    }
    if (o->f274 > o->f27C) {
        VEntry *e = (VEntry *)(o->vt + 0xC8);
        if ((((u32 (*)(void *))e->fn)((u8 *)o + e->delta) >> 5) & 1) {
            o->f268 = 0;
            sub_08004CB0(o->f278);
            o->f278 = 0;
            sub_0800597C(o);
            {
                Vec2 *p = &o->pos;
                s32 x = p->x - 0x500;
                s32 y = p->y;
                p->x = x;
                o->pos.y = y;
            }
        }
    } else {
        VEntry *e = (VEntry *)(o->vt + 0xC8);
        if ((((u32 (*)(void *))e->fn)((u8 *)o + e->delta) >> 4) & 1) {
            o->f268 = 0;
            sub_08004CB0(o->f278);
            o->f278 = 0;
            sub_0800597C(o);
            {
                Vec2 *p = &o->pos;
                s32 x = p->x + 0x500;
                s32 y = p->y;
                p->x = x;
                o->pos.y = y;
            }
        }
    }
}
