/* identical to sub_080092A4 (matched), with its names changed by decompdecomp */
extern u8 gBaseObjectVtable[];
void sub_08036DB4(void *);
void sub_08009268(void **arg0, s32 arg1) {
    arg0[0] = gBaseObjectVtable;
    if (arg1 & 1)
        sub_08036DB4(arg0);
}

extern u8 D_02002128[];
typedef struct { s32 x, y; } Pair9284;
struct S9284 { void *vt; s32 x4; Pair9284 p; s32 x10; u8 x14; };
void sub_08009284(struct S9284 *o, Pair9284 *p, s32 a2) {
    o->vt = D_02002128;
    o->x4 = 0;
    o->p = *p;
    o->x10 = a2;
    o->x14 = 0;
}

s32 sub_080092C4(s32 a) {
    s32 r = a;
    if (a & 0xC) r ^= 0xC;
    if (a & 3) r ^= 3;
    return r;
}

extern u8 D_0803CC1C[];
struct Tbl5 { s32 a[5]; };
s32 sub_080092F4(s32 i) {
    struct Tbl5 t = *(struct Tbl5 *)D_0803CC1C;
    return t.a[i];
}
