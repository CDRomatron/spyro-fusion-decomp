void updateLevelObject(void *);
void sub_0800B894(u8 *o) {
    s32 *p = (s32 *)(o + 0x1E0);
    if (*p > 0) (*p)--;
    updateLevelObject(o);
}
