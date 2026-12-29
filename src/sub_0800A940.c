struct VtA94 { s16 delta; s16 pad; s32 fn; };
struct VTableA94 { u8 pad[0x60]; struct VtA94 e; };
s32 sub_0800027C(void *, void *, s32);
void *getObjectsOfType(s32);
static inline struct VtA94 *getE(u8 *o) {
    struct VTableA94 *vt = *(struct VTableA94 **)o;
    return &vt->e;
}
static inline void SetS(s32 v, s32 *p) { *p = v; }

void sub_0800A940(u8 *o, u8 *p) {
    u8 *q;
    struct VtA94 *e;
    s32 *c;
    if (*(s32 *)(p + 0x168) == 0) {
        q = o + 0x1A0;
        if (*(s32 *)(q + 4) == 7) {
            e = getE(o);
            if ((sub_0800027C(o + e->delta, p, e->fn) << 0x18) != 0) {
                c = (s32 *)(o + 0x1C0);
                *c = *c + 1;
                if (*(s32 *)((u8 *)getObjectsOfType(0) + 0xC) == *c) {
                    SetS(8, (s32 *)(o + 0x1A4));
                    e = getE(o);
                    sub_0800027C(o + e->delta, p, e->fn);
                }
            }
        }
    }
}
