struct VtE { s16 delta; s16 idx; void (*fn)(void *); };
struct VObjE { struct VtE *vt; };
void drawLevelObject(void *);
void sub_08004598(u8 *o) {
    if (o[0x1F0] != 0) {
        struct VObjE *v = *(struct VObjE **)(o + 0x1EC);
        struct VtE *vt = v->vt;
        vt[3].fn((u8 *)v + vt[3].delta);
    }
    drawLevelObject(o);
}
