void updateChildObjects(void *);
extern u8 gInput[];
void sub_08019870(u8 *o) {
    u8 *vt;
    u8 *p;
    s32 base;
    updateChildObjects(o);
    vt = *(u8 **)o;
    p = o + *(s16 *)(vt + 0x30);
    base = (s32)gInput;
    (*(void (**)(void *, s32))(vt + 0x34))(p, base + 0xC);
}
