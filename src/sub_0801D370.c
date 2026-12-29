typedef struct { s32 x, y, z; } Vec3i_D;
typedef struct { s32 id; s32 val; u8 data8[0xC]; u8 data[0x14]; } Entry28;
void setObjectInterpPos(void *, void *, u8);
void sub_0801E620(void *, s32);

void applyObjectStateById(u8 *o, s32 id, u8 a) {
    Entry28 *e = NULL;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        if (p->id == id) {
            e = p;
            break;
        }
    }
    setObjectInterpPos(o, e->data8, a);
}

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

s32 sub_0801D468(u8 *o, s32 id) {
    s32 found = 0;
    Entry28 *p = *(Entry28 **)(o + 0x1F0);
    for (; p->id != 0x3E7; p++) {
        found = (found || p->id == id);
    }
    return found;
}

void sub_0801D370(u8 *o, Vec3i_D *v) {
    *(Vec3i_D *)(o + 0x218) = *v;
}
