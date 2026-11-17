typedef struct { s16 delta; s16 idx; void (*fn)(void *); } VEntry;

void sub_0801A5F0(u8 *p) {
    u8 *o;
    VEntry *vt;
    switch (*(s32 *)(p + 4)) {
    case 0:
        break;
    case 1:
        o = *(u8 **)(p + 0x14);
        vt = *(VEntry **)o;
        vt[3].fn(o + vt[3].delta);
        break;
    case 2:
        if (p[0x39]) {
            o = *(u8 **)(p + 0x18);
            vt = *(VEntry **)o;
            vt[3].fn(o + vt[3].delta);
        }
        break;
    }
}
