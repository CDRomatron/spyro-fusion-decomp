typedef struct VEntry { s16 delta; s16 idx; void (*fn)(); } VEntry;
typedef struct S64 { s32 lo; s32 hi; } S64;
typedef struct Ctr { s32 x0; s32 lo; s32 hi; } Ctr;

void sub_0801B5F8(s32);
void sub_08019870(void *);
void sub_08019894(void *, s32);
void sub_08014F20(void);
void sub_08014A54(void);
void sub_0800027C(void *, s32, s32);
void *sub_0802D174(void *);
void sub_0802D17C(void *, S64 *);

void sub_080151AC(u8 *arg0) {
    u8 *s;
    VEntry *vt;
    if (*(s32 *)(arg0 + 0x3C) <= 0) {
        sub_0801B5F8(0x0805DB68);
    }
    s = *(u8 **)(arg0 + 0x38);
    vt = *(VEntry **)s;
    vt[2].fn(s + vt[2].delta);
    sub_08019870(arg0);
}

void sub_080151D8(u8 *arg0, s32 arg1) {
    u8 *s;
    *(s32 *)arg0 = 0x02002C18;
    sub_08014F20();
    sub_08014A54();
    s = *(u8 **)(arg0 + 0x38);
    if (s != NULL) {
        VEntry *vt = *(VEntry **)s;
        vt[1].fn(s + vt[1].delta, 3);
    }
    sub_08019894(arg0, arg1);
}

void sub_08015B20(u8 *arg0) {
    Ctr *c;
    S64 t;
    c = *(Ctr **)(arg0 + 0x18);
    t.lo = c->lo;
    t.hi = c->hi;
    t.hi += 1;
    c->lo = t.lo;
    c->hi = t.hi;
    c = *(Ctr **)(arg0 + 0x1C);
    t.lo = c->lo;
    t.hi = c->hi;
    t.hi += 1;
    c->lo = t.lo;
    c->hi = t.hi;
    {
        S64 *p = sub_0802D174(*(void **)(arg0 + 0x28));
        t.lo = p->lo;
        t.hi = p->hi;
    }
    t.hi += 1;
    sub_0802D17C(*(void **)(arg0 + 0x28), &t);
    *(s32 *)(arg0 + 0x44) += 1;
}

void sub_08015B7C(u8 *arg0) {
    Ctr *c;
    S64 t;
    c = *(Ctr **)(arg0 + 0x18);
    t.lo = c->lo;
    t.hi = c->hi;
    t.hi -= 1;
    c->lo = t.lo;
    c->hi = t.hi;
    c = *(Ctr **)(arg0 + 0x1C);
    t.lo = c->lo;
    t.hi = c->hi;
    t.hi -= 1;
    c->lo = t.lo;
    c->hi = t.hi;
    {
        S64 *p = sub_0802D174(*(void **)(arg0 + 0x28));
        t.lo = p->lo;
        t.hi = p->hi;
    }
    t.hi -= 1;
    sub_0802D17C(*(void **)(arg0 + 0x28), &t);
    *(s32 *)(arg0 + 0x44) -= 1;
}
