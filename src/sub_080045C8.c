struct VtE { s16 delta; s16 idx; void (*fn)(void *); };
struct VObjE { struct VtE *vt; };
void sub_0802FB48(void *);
void sub_080045C8(u8 *o) {
    if (o[0x1F0] != 0) {
        struct VObjE *v = *(struct VObjE **)(o + 0x1EC);
        struct VtE *vt = v->vt;
        vt[2].fn((u8 *)v + vt[2].delta);
    }
    sub_0802FB48(o);
}
