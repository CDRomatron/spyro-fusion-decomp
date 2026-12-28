typedef struct { s32 id; s32 val; u8 data[0x20]; } Entry28;
extern void sub_0801E620(void *, s32);
void sub_0801D438(u8 *o, s32 id) {
    Entry28 *e = NULL;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        if (p->id == id) {
            e = p;
            break;
        }
    }
    sub_0801E620(o, e->val);
}
