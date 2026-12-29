typedef struct { s32 bits; u32 *data; } BitSet;
void sub_08001EA4(BitSet *b, u32 *src, s32 arg2) {
    s32 n = b->bits / 32 + 1;
    s32 i;
    u32 *dst;
    if (n > 0) {
        dst = b->data;
        i = n;
        do { *dst++ = *src++; } while (--i);
    }
}

s32 sub_0800389C(void *arg0, void *arg1) {
    s32 r2, r3, r6 = 0, r5 = 0;
    r2 = *(s32 *)arg0;
    r3 = *(s32 *)arg1;
    if (r2 < r3 + *(s32 *)((u8 *)arg1 + 8) && r3 < r2 + *(s32 *)((u8 *)arg0 + 8)) r5 = 1;
    if (r5 != 0) {
        r5 = 0;
        r2 = *(s32 *)((u8 *)arg0 + 4);
        r3 = *(s32 *)((u8 *)arg1 + 4);
        if (r2 < r3 + *(s32 *)((u8 *)arg1 + 0xC) && r3 < r2 + *(s32 *)((u8 *)arg0 + 0xC)) r5 = 1;
        if (r5 != 0) r6 = 1;
    }
    return r6;
}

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

extern void sendGameMessage(s32);
extern void removeObject(void *);
extern u8 D_0803C954[];
void sub_08004220(u8 *o) {
    u8 *p = *(u8 **)(o + 0x1C0);
    if (*p != 0 && ((*(u8 *)(o + 0x15C) << 31) == 0)) {
        sendGameMessage((s32)D_0803C954);
        removeObject(o);
    }
}
