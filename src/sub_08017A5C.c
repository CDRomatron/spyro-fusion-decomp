struct Obj17A5C { void *buf; s32 unk4; };
void *sub_08036DAC(s32);
void sub_08017A20(void *);
struct Obj17A5C *sub_08017A5C(struct Obj17A5C *o, s32 n) {
    o->unk4 = n;
    o->buf = sub_08036DAC(n * 4);
    sub_08017A20(o);
    return o;
}

extern s32 D_02006C04[5];
void sub_08017A78(void) {
    D_02006C04[4] = 0x020033D8;
    D_02006C04[0] = 0xF;
    D_02006C04[1] = 0;
    D_02006C04[2] = 0;
    D_02006C04[3] = 0;
}

struct Holder17A3C { void *p; };
void sub_08036DA4(void *);
void sub_08036DB4(void *);
void sub_08017A3C(struct Holder17A3C *o, s32 flags) {
    if (o->p)
        sub_08036DA4(o->p);
    if (flags & 1)
        sub_08036DB4(o);
}

s32 sub_08000278(void *, s32);
s32 sub_08017A94(void *arg0) {
    s32 result, old, x, ret, mask;
    void *vt = *(void **)((u8 *)arg0 + 0x10);
    result = sub_08000278((u8 *)arg0 + *(s16 *)((u8 *)vt + 8), *(s32 *)((u8 *)vt + 0xC));
    old = *(s32 *)((u8 *)arg0 + 4);
    x = result ^ old;
    *(s32 *)((u8 *)arg0 + 8) = old & x;
    *(s32 *)((u8 *)arg0 + 0xC) = x & result;
    *(s32 *)((u8 *)arg0 + 4) = result;
    ret = 0;
    mask = *(s32 *)((u8 *)arg0 + 0);
    if (mask == (result & mask))
        ret = 1;
    return ret ^ 1;
}

void sub_08017A20(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 i;
    s32 *p;
    *(s32 *)((u8 *)arg0 + 8) = n;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        p = *(s32 **)arg0;
        p[i] = i;
    }
}
