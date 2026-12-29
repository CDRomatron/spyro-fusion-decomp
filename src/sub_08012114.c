extern void *gObjectListTable;
void *allocateObject(s32);
void *sub_080112E8(void *);
void sub_08012114(void) {
    void **p = &gObjectListTable;
    *p = sub_080112E8(allocateObject(0x34));
}
