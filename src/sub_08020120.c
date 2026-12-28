void sub_080304D0(void *, s32);
extern u8 D_02003E28[];

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };

typedef struct { void *vt; u8 pad[0x254]; struct VObj *child1; u8 pad2[0x18]; struct VObj *child2; } O20120;
void sub_08020120(O20120 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_02003E28;
    o = arg0->child1;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    o = arg0->child2;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}
