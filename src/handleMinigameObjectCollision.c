s32 mpGetObjectType(void *);
u8 *getBallFlags(void *);
void resolveBodyCollision(void *, void *);
u8 *sub_08F71C64(void *);
void sub_08F71C68(void *, void *);
void sub_08F71D2C(void *, void *);
void handlePaddleBallCollision(void *, void *);
void _call_via_r2_08F6D45C(void *, void *, void (*)(void *, void *));
struct VEnt { s16 adj; s16 pad; void (*fn)(void *, void *); };

static inline void VCall(u8 *a, void *b)
{
    struct VEnt *e = (struct VEnt *)(*(u8 **)a + 0x30);
    _call_via_r2_08F6D45C(a + e->adj, b, e->fn);
}

/**
 * Handles a collision/interaction pair between two minigame objects by dispatching on objA's type.
 * Applies the appropriate ball/paddle/object collision response based on object types and state flags.
 */
void handleMinigameObjectCollision(s32 unused, u8 *objA, u8 *objB)
{
    switch (mpGetObjectType(objA)) {
    case 2:
        if (mpGetObjectType(objB) == 2 && (u32)objA < (u32)objB)
            resolveBodyCollision(objA, objB);
        break;
    case 1:
        if (mpGetObjectType(objB) == 2 && !(*getBallFlags(objB) & 2) && !(*getBallFlags(objB) & 1))
            handlePaddleBallCollision(objA, objB);
        break;
    case 4:
        if (!(*sub_08F71C64(objA) & 1)) {
            switch (mpGetObjectType(objB)) {
            case 2:
                if (!(*getBallFlags(objB) & 2) && !(*getBallFlags(objB) & 1))
                    sub_08F71C68(objA, objB);
                break;
            case 1:
                sub_08F71D2C(objA, objB);
                break;
            }
        }
        break;
    case 3:
        if (mpGetObjectType(objB) == 2 && !(*getBallFlags(objB) & 2) && !(*getBallFlags(objB) & 1))
            VCall(objA, objB);
        break;
    }
}
