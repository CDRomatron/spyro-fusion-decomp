void sub_08F9ADFC(void);
void sub_08F9AEC0(void *);
void sub_08F93C38(void *, s32 *);
extern s32 D_03000B84;
void *sub_08F93C00(void *arg0) {
    s32 sp[4];
    sub_08F9ADFC();
    *(void **)arg0 = &D_03000B84;
    sub_08F9AEC0((u8 *)arg0 + 4);
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    sp[0] = 0;
    sp[1] = 0;
    sp[2] = 0xF0;
    sp[3] = 0xA0;
    sub_08F93C38(arg0, sp);
    *(s32 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}

typedef struct { s16 delta; s16 idx; s32 fn; } VtE2;
typedef struct { VtE2 e[3]; } Vt2;
void D_08F98188(void *);
void sub_08F93754(s32 dummy, u8 *node) {
    u8 *next, *prev, *o;
    Vt2 *v;
    next = *(u8 **)(node + 8);
    prev = *(u8 **)(node + 4);
    *(u8 **)(next + 4) = prev;
    *(u8 **)(*(u8 **)(node + 4) + 8) = *(u8 **)(node + 8);
    if (node[0xC] != 0) {
        o = *(u8 **)node;
        D_08F98188(node);
        if (o != NULL) {
            v = *(Vt2 **)o;
            ((void (*)(void *, s32))v->e[1].fn)((u8 *)o + v->e[1].delta, 3);
        }
    } else {
        D_08F98188(node);
    }
}

s32 sub_08F936C8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xC);
}

struct VEntry2 { s16 delta; s16 idx; u32 fn; };
struct VObj2 { struct VEntry2 *vt; };
struct LNode2 { struct VObj2 *obj; struct LNode2 *next; struct LNode2 *prev; };
struct List2 { void *vt; struct LNode2 head; };
void _call_via_r2_08F8F288(void *, s32, u32);
typedef struct { s16 pad[4]; s16 off; s16 pad2; u32 fn; } Info2;
void mpListRemoveSwap(u8 *o, s32 v);
void sub_08F9368C(u8 *o) {
    while (*(s32 *)(o + 0xC) != 0) {
        void **p;
        Info2 *v, *vv;
        p = *(void ***)(o + 4);
        v = (Info2 *)*p;
        if (v != 0) {
            vv = *(Info2 **)v;
            _call_via_r2_08F8F288((u8 *)v + vv->off, 3, vv->fn);
        }
        mpListRemoveSwap(o, 0);
    }
}
