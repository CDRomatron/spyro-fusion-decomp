struct VEntry { s16 delta; s16 idx; u32 (*fn)(); };
typedef struct { s32 a, b, c; } Info;
struct Obj { struct VEntry *vt; u8 pad[0x1C0-4]; u8 *f1C0; u8 pad2[0x1EC-0x1C4]; s32 f1EC; u8 pad3[0x279-0x1F0]; u8 f279; };
extern s32 gFrameCounter;
extern s32 D_080DA414;
s32 getRandomNumber(void);
s32 modulo(s32, s32);
u8 sub_0801CF3C(void *);
s32 getPlayerHealth(void *);
void handlePlayerMovementInput(void *);
void enterPlayerStandingState(void *);
void sub_0801FE40(void *);
void sub_0801FE58(void *);
void sub_0801FE70(void *);
void memset(void *, s32, s32);
void memcpy(void *, void *, s32);

/**
 * Handles the player's idle state: plays occasional random fidget animations,
 * reacts to nearby interactables, or returns to standing/movement when input changes.
 */
void handlePlayerIdleState(struct Obj *obj)
{
    struct VEntry *entry;
    Info copy;
    Info info;
    if (gFrameCounter - obj->f1EC > D_080DA414 && *(s32 *)(obj->f1C0 + 0xC) == 0) {
        switch (modulo(getRandomNumber(), 3)) {
        case 2: sub_0801FE70(obj); break;
        case 1: sub_0801FE58(obj); break;
        case 0: sub_0801FE40(obj); break;
        }
    }
    if (!(gFrameCounter & 3) && sub_0801CF3C(obj)) {
        memset(&info, 0, 12);
        info.a = getPlayerHealth(obj);
        *(s32 *)((u8 *)&info + 4) = 1;
        memcpy(&copy, &info, 12);
        entry = obj->vt;
        entry += 43;
        entry->fn((u8 *)obj + entry->delta, &copy);
        obj->f279 = 1;
    } else {
        u8 **slot;
        u8 flags = obj->f1C0[0x28];
        slot = &obj->f1C0;
        if (flags != 0) {
            entry = obj->vt;
            entry += 25;
            if ((entry->fn((u8 *)obj + entry->delta) >> 4) & 1) {
                enterPlayerStandingState(obj);
                return;
            }
        }
        if ((*slot)[0x28] == 0) {
            entry = obj->vt;
            entry += 25;
            if ((entry->fn((u8 *)obj + entry->delta) >> 5) & 1) {
                enterPlayerStandingState(obj);
                return;
            }
        }
        handlePlayerMovementInput(obj);
    }
}
