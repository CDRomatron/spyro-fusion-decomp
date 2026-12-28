typedef struct { s32 id; s32 val; u8 data[0x20]; } Entry28;
void sub_080302B4(void *, void *, u8);

void sub_0801D400(u8 *o, s32 id, u8 a) {
    Entry28 *e = NULL;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        if (p->id == id) {
            e = p;
            break;
        }
    }
    sub_080302B4(o, e->data, a);
}
