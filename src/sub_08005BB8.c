void sub_080304D0(void *, s32);
void sub_0801B634(void *);
extern u8 D_02001D28[];

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };

typedef struct { void *vt; u8 pad[0x25C]; struct VObj *child2; struct VObj *child1; } O5BB8;
void sub_08005BB8(O5BB8 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_02001D28;
    o = arg0->child1;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    arg0->child1 = NULL;
    o = arg0->child2;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    arg0->child2 = NULL;
    sub_0801B634(arg0);
    sub_080304D0(arg0, arg1);
}
