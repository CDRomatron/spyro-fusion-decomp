struct Node { void *vt; void *p4; void *p8; };
void *sub_08F93734(struct Node *o, s32 key) {
    void *found = NULL;
    void *p = o->p8;
    void *end = &o->p4;
    while (p != end) {
        if (*(s32 *)p == key) { found = p; break; }
        p = *(void **)((u8 *)p + 4);
    }
    return found;
}
