typedef struct { s32 id; u8 pad[0x10]; u8 data[0x14]; } Entry28;
void sub_0803027C(void *, void *, u8);

void sub_0801D3C8(u8 *o, s32 id, u8 a) {
    Entry28 *e = NULL;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        if (p->id == id) {
            e = p;
            break;
        }
    }
    sub_0803027C(o, e->data, a);
}
