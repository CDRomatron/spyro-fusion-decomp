extern void collectCollisionLines(void *, void *, s32, s32);
extern s32 gCollisionHitCount;
extern s32 *D_020070D4;
s32 findCollisionLines(void *a0, void *a1, s32 a2, s32 a3) {
    gCollisionHitCount = a3;
    collectCollisionLines(a0, a1, *D_020070D4, a2);
    return gCollisionHitCount - a3;
}
