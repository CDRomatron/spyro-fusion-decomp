extern u8 *D_020069F4;
extern s32 getObjectListItem(s32, s32);
s32 sub_08011E2C(void) {
    return getObjectListItem(*(s32 *)(*(u8 **)(D_020069F4 + 4) + 4), 0);
}
