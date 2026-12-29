typedef struct { s32 f0, f1, f2, f3; } Info;
typedef struct {
    u8 p0[0x170]; u8 p170[4]; u8 b174; u8 b175; u8 p176[2];
    s32 f178; s32 f17C; u8 p180[0xC]; s32 f18C;
    u8 p190[0x54]; s32 f1E4; u8 p1E8[0x74]; Info f25C;
} Obj;
typedef struct { s16 d0; u16 pad; s32 v4; } Pair;
extern s32 dispatchHitboxInteraction();
extern s32 sub_0800027C();
extern s32 sub_0801D320();

/**
 * Handles hitbox interaction for a level object by building collision rectangles and dispatching
 * hitbox callbacks based on the object's current state.
 */
void handleLevelObjectHitboxInteraction(u8 *obj, u8 *other) {
    Info rects[2];
    s32 *statePtr;
    dispatchHitboxInteraction();
    statePtr = (s32 *)((u8 *)obj + 0x1E4);
    if (statePtr[0] == 0xC) {
        u8 *objBytes;
        u32 height;
        u32 width;
        s32 bottomOffset;
        s32 top;
        s32 left;
        Pair *hitPair;
        Pair *hitPair2;
        left = *(s32 *)((u8 *)obj + 0x178);
        objBytes = (u8 *)obj + 0x170;
        width = objBytes[4];
        width <<= 8;
        left -= (width >> 1);
        top = *(s32 *)((u8 *)obj + 0x17C);
        height = objBytes[5];
        height <<= 8;
        top -= (height >> 1);
        rects[0].f0 = left; rects[0].f1 = top; rects[0].f2 = width; rects[0].f3 = height;
        top = top + height;
        bottomOffset = *(s32 *)((u8 *)obj + 0x18C);
        top = top - bottomOffset;
        rects[1].f0 = left; rects[1].f1 = top; rects[1].f2 = width; rects[1].f3 = bottomOffset;
        hitPair = (Pair *)(*(u8 **)other + 0x50);
        if ((u8)sub_0800027C(other + hitPair->d0, &rects[1], hitPair->v4)) {
            hitPair2 = (Pair *)(*(u8 **)other + 0x58);
            sub_0800027C(other + hitPair2->d0, &((Obj *)obj)->f25C, hitPair2->v4);
        }
    } else if (*(s32 *)((u8 *)obj + 0x18C) > 0 && ((Info *)sub_0801D320(obj))->f1 != 0) {
        u8 *objBytes;
        u32 height;
        u32 width;
        s32 bottomOffset;
        s32 top;
        s32 left;
        Pair *hitPair;
        Pair *hitPair2;
        left = *(s32 *)((u8 *)obj + 0x178);
        objBytes = (u8 *)obj + 0x170;
        width = objBytes[4];
        width <<= 8;
        left -= (width >> 1);
        top = *(s32 *)((u8 *)obj + 0x17C);
        height = objBytes[5];
        height <<= 8;
        top -= (height >> 1);
        rects[0].f0 = left; rects[0].f1 = top; rects[0].f2 = width; rects[0].f3 = height;
        top = top + height;
        bottomOffset = *(s32 *)((u8 *)obj + 0x18C);
        top = top - bottomOffset;
        rects[1].f0 = left; rects[1].f1 = top; rects[1].f2 = width; rects[1].f3 = bottomOffset;
        hitPair = (Pair *)(*(u8 **)other + 0x50);
        if ((u8)sub_0800027C(other + hitPair->d0, &rects[1], hitPair->v4)) {
            hitPair2 = (Pair *)(*(u8 **)other + 0x58);
            sub_0800027C(other + hitPair2->d0, sub_0801D320(obj), hitPair2->v4);
        }
    }
}
