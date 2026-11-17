struct VEntryV { s16 delta; s16 idx; void (*fn)(void *); };
struct VObjV { struct VEntryV *vt; };
void sub_0802B0DC(s32, void *, s32);
void sub_0801D8F8(void *);
extern u8 D_082DC694[];
u8 sub_0801C1AC(void *);
void sub_0801C32C(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
extern u8 D_080E88E8[];

void sub_0801C3A0(u8 *arg0) {
    sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x264) + 0x1C0), D_082DC694, 0);
    sub_0801D8F8(arg0);
}

void sub_0801C3C8(u8 *arg0) {
    if (sub_0801C1AC(arg0)) {
        sub_0801C32C(arg0);
        sub_08029B0C(sub_08029C8C(), D_080E88E8, 0x100);
    }
}

void sub_0801C2EC(u8 *arg0) {
    s32 a = *(s32 *)(arg0 + 0x178);
    s32 b = *(s32 *)(arg0 + 0x17C);
    struct VObjV **pp = (struct VObjV **)(arg0 + 0x264);
    struct VObjV *o = *pp;
    struct VEntryV *vt;
    *(s32 *)((u8 *)o + 0x178) = a;
    *(s32 *)((u8 *)o + 0x17C) = b;
    o = *pp;
    vt = o->vt;
    vt[2].fn((u8 *)o + vt[2].delta);
}

void sub_0801C15C(u8 *arg0) {
    s32 zero = 0;
    u32 *base = (u32 *)(arg0 + 0x258);
    u32 *b2 = base;
    if (base[0] != 0 && ((*(u8 *)(base[0] + 0x15C)) << 0x1F) != 0) {
        base[0] = zero;
    }
    if (b2[1] != 0 && ((*(u8 *)(b2[1] + 0x15C)) << 0x1F) != 0) {
        b2[1] = zero;
    }
    if (b2[2] != 0 && ((*(u8 *)(b2[2] + 0x15C)) << 0x1F) != 0) {
        b2[2] = zero;
    }
}
