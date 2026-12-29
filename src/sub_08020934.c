extern s32 gFrameCounter;
s32 getPlayerHealth(u8 *);
s32 sub_08000278(u8 *, s32);

void sub_08020934(u8 *o) {
    s32 *p = (s32 *)(o + 0x1E8);
    if ((*p < gFrameCounter) && (*p != 0)) {
        if (getPlayerHealth(o) <= 0) {
            s32 b = *(s32 *)o + 0x170;
            sub_08000278(o + *(s16 *)b, *(s32 *)(b + 4));
        } else {
            s32 b = *(s32 *)o + 0x128;
            sub_08000278(o + *(s16 *)b, *(s32 *)(b + 4));
        }
    }
}
