typedef struct { u8 pad[0x14]; u8 *data; u8 pad2[0x2C - 0x18]; } Elem2C;
typedef struct { u8 pad[4]; Elem2C *elems; } Bank;
typedef struct { Bank *bank; u16 *map; } BankRef;
typedef struct { u8 pad[8]; BankRef *ref; s32 idx; } Anim;

u8 sub_0802B144(Anim *);

s32 sub_0801E634(u8 *p) {
    s32 r = 0;
    Anim **pa = (Anim **)(p + 0x1C0);
    if (sub_0802B144(*pa)) {
        Anim *a = *pa;
        s32 idx = a->idx;
        BankRef *ref = a->ref;
        Bank *bank = ref->bank;
        u32 off = ref->map[idx] * sizeof(Elem2C);
        r = ((Elem2C *)((u8 *)bank->elems + off))->data[4] != 0;
    }
    return r;
}

s32 sub_0801E670(u8 *p) {
    Anim *a = *(Anim **)(p + 0x1C0);
    s32 idx = a->idx;
    BankRef *ref = a->ref;
    Bank *bank = ref->bank;
    u32 off = ref->map[idx] * sizeof(Elem2C);
    return ((Elem2C *)((u8 *)bank->elems + off))->data[3] != 0;
}
