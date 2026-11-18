s64 sub_0800025C(s32, s32);
s32 sub_0800026A(s32 a, s32 b) {
    return sub_0800025C(a, b) >> 32;
}

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };
void sub_080304D0(void *, s32);
extern u8 D_020010B0[];
typedef struct { void *vt; u8 pad[0x1F8]; struct VObj *child; } O1918;
void sub_08001918(O1918 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_020010B0;
    o = arg0->child;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}

extern void *D_02006890;
extern u8 D_02001178[], D_02006910[];
void sub_08017B08(void *);
void sub_08001B5C(void) {
    D_02006890 = D_02001178;
    sub_08017B08(D_02006910);
}

typedef struct { u8 pad[0x4C]; s32 cnt; u8 pad2[0x10]; s32 a[4]; s32 b[4]; } O1C04;
void sub_08001C04(O1C04 *o, s32 *arg1) {
    s32 v;
    s32 idx;
    if (arg1[0] == 2) {
        idx = arg1[2];
        switch (arg1[1]) {
        case 0:
            v = o->a[idx] - 1;
            if (v < 0) v = 0;
            o->a[idx] = v;
            o->cnt++;
            break;
        case 1:
            v = o->b[idx] + 1;
            if (v > 5) v = 5;
            o->b[idx] = v;
            break;
        }
    }
}
