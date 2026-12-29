typedef struct { s32 id; s32 val; u8 data[0x20]; } Entry28;
void setObjectInterpPos(void *, void *, u8);

void applyObjectStateById(u8 *o, s32 id, u8 a) {
    Entry28 *e = NULL;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        if (p->id == id) {
            e = p;
            break;
        }
    }
    setObjectInterpPos(o, e->data, a);
}
