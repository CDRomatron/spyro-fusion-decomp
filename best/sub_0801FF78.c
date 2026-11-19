void sub_08000274(s32);
void sub_08036DFC(void *);
void sub_0803B37C(void);
void sub_0803B3A4(void) {
    s32 *p;
    s32 *p2;
    s32 count;
    s32 n;
    p = (s32 *)0x0803C730;
    if (*p == -1) {
        count = 0;
        if (p[1] != 0) {
            do { p++; count++; } while (*p != 0);
        }
    }
    n = count;
    if (n != 0) {
        p2 = (s32 *)0x0803C730 + n;
        do { sub_08000274(*p2); p2--; n--; } while (n != 0);
    }
    sub_08036DFC(&sub_0803B37C);
}

void sub_080304D0(void *, s32);
extern u8 D_02003E28[];
struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
typedef struct { u8 pad[0x258]; struct VObj *child1; u8 pad2[0x18]; struct VObj *child2; } OE20120;
void sub_08020120(OE20120 *arg0, s32 arg1) {
    struct VObj *o;
    *(u32 *)arg0 = (u32)&D_02003E28;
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

void sub_08000278(void *, s32);
u8 *sub_0801E6C8(void *);
struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
void sub_0801FFB8(void *arg0) {
    u8 *f;
    struct VEntry0 *e;
    f = sub_0801E6C8(arg0);
    if ((f[8] & 2) && (*(u8 *)((u8 *)arg0 + 0x278) == 0)) {
        e = (struct VEntry0 *)((u8 *)*(void **)arg0 + 0x160);
        e->fn((u8 *)arg0 + e->delta);
    }
}

u8 sub_0800D94C(void);
void sub_0801FF78(void *arg0) {
    u8 v;
    struct VEntry0 *e;
    v = sub_0800D94C();
    if (v != 0) {
        if (*(u8 *)*(u8 **)((u8 *)arg0 + 0x1C0) == 0) return;
        e = (struct VEntry0 *)((u8 *)*(void **)arg0 + 0x130);
        e->fn((u8 *)arg0 + e->delta);
        v = 0;
    }
    *(s32 *)((u8 *)arg0 + 0x1A4) = v;
}
