typedef struct S64 { s32 lo; s32 hi; } S64;

void *sub_0802D174(void *);
void sub_0802D17C(void *, S64 *);

void sub_08015724(u8 *arg0) {
    S64 t;
    u8 *q;
    q = *(u8 **)(arg0 + 0x2C);
    t = *(S64 *)(q + 4);
    t.hi += 1;
    *(S64 *)(q + 4) = t;
    t = *(S64 *)sub_0802D174(*(void **)(arg0 + 0x38));
    t.hi += 1;
    sub_0802D17C(*(void **)(arg0 + 0x38), &t);
    q = *(u8 **)(arg0 + 0x30);
    if (q) {
        t = *(S64 *)(q + 4);
        t.hi += 1;
        *(S64 *)(q + 4) = t;
        t = *(S64 *)sub_0802D174(*(void **)(arg0 + 0x34));
        t.hi += 1;
        sub_0802D17C(*(void **)(arg0 + 0x34), &t);
    }
    *(s32 *)(arg0 + 0x48) -= 1;
}
