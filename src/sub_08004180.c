extern void sub_0800027C(void *, s32, s32);
extern void sub_08000278(void *, s32);
void sub_08004180(u8 *o) {
    u8 *p, *vt, *pp;
    void *a0, *q, *r;
    s32 a1, a, f;
    s16 d;
    p = *(u8 **)(o + 0x1C0);
    vt = *(u8 **)(p + 0x30);
    a0 = p + *(s16 *)(vt + 0x18);
    f = *(u8 *)(p + 0x28);
    a1 = f ^ 1;
    sub_0800027C(a0, a1, *(s32 *)(vt + 0x1C));
    q = *(void **)o;
    pp = (u8 *)q + 0xC8;
    d = *(s16 *)pp;
    r = o + d;
    a = *(s32 *)(pp + 4);
    sub_08000278(r, a);
}
