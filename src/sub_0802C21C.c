s32 getPlayerHealth(u8 *);
s32 sub_08000278(u8 *, s32);

void sub_0802C21C(u8 *o) {
    if (--*(s32 *)(o + 0x274) == 0) {
        if (getPlayerHealth(o) <= 0) {
            s32 b = *(s32 *)o + 0x170;
            sub_08000278(o + *(s16 *)b, *(s32 *)(b + 4));
        } else {
            s32 b = *(s32 *)o + 0x130;
            sub_08000278(o + *(s16 *)b, *(s32 *)(b + 4));
        }
    }
}
