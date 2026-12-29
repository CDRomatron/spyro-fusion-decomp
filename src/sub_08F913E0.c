s32 mpIsWithinDistance(u8 *, u8 *, s32);
void sub_08F90BAC(u8 *, u8 *, s32);
s32 sub_08F905EC(u8 *o, s32 a1, u8 *p) {
    s32 t = *(s32 *)(o + 0xDC) - 1;
    *(s32 *)(o + 0xDC) = t;
    if (t <= 0 && *(u8 **)(o + 0xD0) == NULL && *(s32 *)(p + 0x18) == 0 &&
        (mpIsWithinDistance(o + 4, p + 4, 0xC00) << 0x18) != 0) {
        if (a1 == *(s32 *)(o + 0xC4)) return 1;
        sub_08F90BAC(o, p, 3);
    }
    return 0;
}

void sub_08F905A8(u8 *o, u8 *p) {
    s32 t = *(s32 *)(o + 0xDC) - 1;
    *(s32 *)(o + 0xDC) = t;
    if (t <= 0 && *(u8 **)(o + 0xD0) == NULL && *(s32 *)(p + 0x18) == 0 &&
        (mpIsWithinDistance(o + 4, p + 4, 0xC00) << 0x18) != 0)
        sub_08F90BAC(o, p, 2);
}

void *mpGetPlayerData(s32, s32);
void sub_08F90504(u8 *o, u8 *p) {
    s32 t2 = *(s32 *)((u8 *)mpGetPlayerData(0x03002158, *(s32 *)(o + 0xC4)) + 0xC);
    s32 t = *(s32 *)(o + 0xDC) - 1;
    *(s32 *)(o + 0xDC) = t;
    if (t <= 0 && (t2 & 2) && *(u8 **)(o + 0xD0) == NULL &&
        (*(s32 *)(p + 0x18) == 0 || *(s32 *)(p + 0x18) == 4) &&
        (mpIsWithinDistance(o + 4, p + 4, 0xC00) << 0x18) != 0)
        sub_08F90BAC(o, p, 0);
}

s32 sub_08F913E0(u8 *o) {
    return *(s32 *)(o + 8);
}
