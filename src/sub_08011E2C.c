extern u8 *gObjectListTable;
extern s32 getObjectListItem(s32, s32);
s32 sub_08011E2C(void) {
    return getObjectListItem(*(s32 *)(*(u8 **)(gObjectListTable + 4) + 4), 0);
}
