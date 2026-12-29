typedef struct { s32 a; s32 b; } Pair156;
typedef struct { s32 pad; Pair156 p; } Ctr156;
s32 getTextLabelPosition(s32);
void sub_0802D17C(u8 *, Pair156 *);

void sub_08015724(u8 *o) {
    Ctr156 *c;
    Pair156 *q;
    Pair156 v;
    c = *(Ctr156 **)(o + 0x2C);
    v = c->p;
    v.b += 1;
    c->p = v;
    q = (Pair156 *)getTextLabelPosition(*(s32 *)(o + 0x38));
    v = *q;
    v.b += 1;
    sub_0802D17C(*(u8 **)(o + 0x38), &v);
    c = *(Ctr156 **)(o + 0x30);
    if (c != 0) {
        v = c->p;
        v.b += 1;
        c->p = v;
        q = (Pair156 *)getTextLabelPosition(*(s32 *)(o + 0x34));
        v = *q;
        v.b += 1;
        sub_0802D17C(*(u8 **)(o + 0x34), &v);
    }
    *(s32 *)(o + 0x48) -= 1;
}
