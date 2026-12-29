/* identical to sub_0801BB38 (matched), with its names changed by decompdecomp */
void sub_08F719E4(u8 *p, s32 arg1) {
    s32 off = arg1 << 2;
    u8 *base = p + 0x114;
    s32 *flag = (s32 *)(base + off);
    if (*flag != 0) {
        s32 *q = (s32 *)(p + 0x104);
        if (q[2] < q[1]) {
            s32 *n = (s32 *)(p + 0x10C);
            s32 k = *n;
            s32 *buf = *(s32 **)(p + 0x104);
            buf[k] = arg1;
            *n = k + 1;
        }
        *flag = 0;
    }
}

extern u8 D_02003758[];
extern s32 sub_08036DAC(s32);
void *initObjectList(u8 *a, s32 n) {
    *(u32 *)a = (u32)D_02003758;
    *(s32 *)(a + 8) = n;
    *(s32 *)(a + 0xC) = 0;
    *(s32 *)(a + 4) = sub_08036DAC(n * 4);
    return a;
}

struct VEntry2 { s16 delta; s16 idx; s32 fn; };
struct VObj2 { struct VEntry2 *vt; };
struct PtrList2 { s32 f0; struct VObj2 **items; s32 cap; s32 count; };
extern void sub_08000278(void *, s32);
void sub_0801B364(struct PtrList2 *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        struct VObj2 *o = a->items[i];
        struct VEntry2 *vt = o->vt;
        sub_08000278((u8 *)o + vt[2].delta, vt[2].fn);
    }
}

extern s32 divide(s32, s32);
void getMysteryGameSlotPosition(void *arg0, s32 arg1, s32 *arg2) {
    s32 v = divide(0xA8, *(s32 *)((u8 *)arg0 + 0x34));
    u32 t = v + 0x48;
    arg2[0] = (v * arg1 + ((s32)(t + (t >> 0x1F)) >> 1)) << 8;
    arg2[1] = 0x5E00;
}
