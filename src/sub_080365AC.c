extern s32 *gLinkReceiveQueues[4];
extern void sub_0803654C(void);
extern void sub_08036DA4(void);
extern void sub_08036DB4(s32 *);
void sub_080365AC(void) {
    s32 i;
    sub_0803654C();
    for (i = 0; i < 4; i++) {
        s32 *p = gLinkReceiveQueues[i];
        if (p != NULL) {
            if (*p != 0) sub_08036DA4();
            sub_08036DB4(p);
        }
        gLinkReceiveQueues[i] = NULL;
    }
}

struct VEntry { s16 delta; s16 idx; s32 arg; };
struct VObj { struct VEntry *vt; };
void sub_0800027C(void *, s32, s32);
void sub_080304D0(void *, s32);
extern u8 D_02003880[];
typedef struct { void *vt; u8 pad[0x260]; struct VObj *child; } O1C4C0;
void sub_0801C4C0(O1C4C0 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_02003880;
    o = arg0->child;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        sub_0800027C((u8 *)o + vt[1].delta, 3, vt[1].arg);
    }
    sub_080304D0(arg0, arg1);
}
