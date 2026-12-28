struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct {
    struct VEntry0 *vt;
    u8 pad[0x1BC];
    u8 *p1C0;
} O;
extern u8 *sub_0801E6C8(O *);
extern u8 sub_0801CFA8(O *);
void sub_0801D7B4(O *o) {
    o->vt[0x188 / 8].fn((u8 *)o + o->vt[0x188 / 8].delta);
    if (*o->p1C0) {
        o->vt[0x130 / 8].fn((u8 *)o + o->vt[0x130 / 8].delta);
        return;
    }
    if ((sub_0801E6C8(o)[8] & 1) && sub_0801CFA8(o)) {
        o->vt[0x138 / 8].fn((u8 *)o + o->vt[0x138 / 8].delta);
    }
}
