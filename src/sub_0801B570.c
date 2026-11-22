struct B5D0 { void *vt; void *p4; void *p8; void *pC; u8 b10; s32 i14; };
void *sub_0801B570(struct B5D0 *o, s32 key) {
    void *found = NULL;
    void *p = o->p8;
    while (p != &o->p4) {
        if (*(s32 *)p == key) { found = p; break; }
        p = *(void **)((u8 *)p + 4);
    }
    return found;
}
