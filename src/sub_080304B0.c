typedef struct { u8 pad[8]; s32 val; } B0Inner;
typedef struct { u8 pad[0x1C0]; B0Inner *ptr; } B0Obj;
void sub_0800DB64(void *, s32);
void sub_0800CA80(void *);
void sub_080304B0(B0Obj *o) {
    sub_0800DB64(o, o->ptr->val + 0xC);
    sub_0800CA80(o);
}

typedef struct { u8 pad[0x14]; u8 *data; u8 pad2[0x2C - 0x18]; } Elem2C;
typedef struct { u8 pad[4]; Elem2C *elems; } Bank;
typedef struct { Bank *bank; u16 *map; } BankRef;
typedef struct { u8 pad[8]; BankRef *ref; s32 idx; } Anim;
typedef struct { s32 x, y, w, h; } Rect304;
void sub_0802FDA0(void *, u8 *, Rect304 *);
Rect304 *sub_08030470(Rect304 *dst, u8 *arg1) {
    Rect304 out;
    Anim *a = *(Anim **)(arg1 + 0x1C0);
    s32 idx = a->idx;
    BankRef *ref = a->ref;
    Bank *bank = ref->bank;
    u16 *map = ref->map;
    u32 off = map[idx] * sizeof(Elem2C);
    sub_0802FDA0(arg1, (u8 *)bank->elems + off + 8, &out);
    *dst = out;
    return dst;
}
