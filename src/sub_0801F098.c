struct VEntry { s16 delta; s16 idx; u32 (*fn)(); };
typedef struct { s32 a, b, c; } Info;
struct Obj { struct VEntry *vt; u8 pad[0x1C0-4]; u8 *f1C0; u8 pad2[0x1EC-0x1C4]; s32 f1EC; u8 pad3[0x279-0x1F0]; u8 f279; };
extern s32 gFrameCounter;
u8 sub_0801CF3C(void *);
s32 getPlayerHealth(void *);
void updatePlayerMovementState(void *);
void enterPlayerStandingState(void *);
void memset(void *, s32, s32);
void memcpy(void *, void *, s32);

void sub_0801F098(struct Obj *o)
{
    struct VEntry *e;
    Info copy;
    Info in;
    if (!(gFrameCounter & 3) && sub_0801CF3C(o)) {
        memset(&in, 0, 12);
        in.a = getPlayerHealth(o);
        *(s32 *)((u8 *)&in + 4) = 1;
        memcpy(&copy, &in, 12);
        e = o->vt;
        e += 43;
        e->fn((u8 *)o + e->delta, &copy);
        o->f279 = 1;
    } else {
        u8 **slot;
        u8 f = o->f1C0[0x28];
        slot = &o->f1C0;
        if (f != 0) {
            e = o->vt;
            e += 25;
            if ((e->fn((u8 *)o + e->delta) >> 4) & 1) {
                enterPlayerStandingState(o);
                return;
            }
        }
        if ((*slot)[0x28] == 0) {
            e = o->vt;
            e += 25;
            if ((e->fn((u8 *)o + e->delta) >> 5) & 1) {
                enterPlayerStandingState(o);
                return;
            }
        }
        updatePlayerMovementState(o);
    }
}
