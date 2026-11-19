extern s32 sub_0800025C(s32, s32);
void sub_0801B128(void *arg0, s32 arg1, s32 *arg2) {
    s32 v = sub_0800025C(0xA8, *(s32 *)((u8 *)arg0 + 0x34));
    s32 prod = v * arg1;
    u32 t = v + 0x48;
    s32 div = (s32)(t + (t >> 0x1F)) >> 1;
    arg2[0] = (prod + div) << 8;
    arg2[1] = 0x5E00;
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

extern u8 D_02003758[];
extern s32 sub_08036DAC(s32);
void *sub_0801B3BC(u8 *a, s32 n) {
    *(u32 *)a = (u32)D_02003758;
    *(s32 *)(a + 8) = n;
    *(s32 *)(a + 0xC) = 0;
    *(s32 *)(a + 4) = sub_08036DAC(n * 4);
    return a;
}
