extern s32 gObjectListTable;
void destroyCompoundObject(s32, s32);
void destroyGlobalCompoundObject(void) {
    if (gObjectListTable != 0) destroyCompoundObject(gObjectListTable, 3);
    gObjectListTable = 0;
}
