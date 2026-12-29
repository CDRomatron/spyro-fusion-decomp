extern s32 gFrameCounter;
s32 isOnGround(u8 *);
s32 getPlayerHealth(u8 *);
s32 sub_08000278(u8 *, s32);
s32 sub_0800D90C(u8 *);
s32 sub_0800D8EC(u8 *);
extern void applyObjectStateById(u8 *, s32, u8);

void sub_0801D73C(u8 *o) {
    s32 *p = (s32 *)(o + 0x1E8);
    if ((*p < gFrameCounter) && (*p != 0) && ((u8)isOnGround(o) != 0)) {
        if (getPlayerHealth(o) <= 0) {
            s32 b = *(s32 *)o + 0x170;
            sub_08000278(o + *(s16 *)b, *(s32 *)(b + 4));
        } else {
            s32 b = *(s32 *)o + 0x130;
            sub_08000278(o + *(s16 *)b, *(s32 *)(b + 4));
        }
        return;
    }
    if (((u8)sub_0800D90C(o) != 0) || ((u8)sub_0800D8EC(o) != 0)) {
        applyObjectStateById(o, 1, 0);
    }
}
