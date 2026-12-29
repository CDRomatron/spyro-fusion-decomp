s32 sub_08F93AAC(void *, s32);
struct Tbl { u8 pad[0x100]; s32 x100; u8 pad2[0x50]; s32 a[16]; };
s32 sub_08F93AE0(struct Tbl *t, s32 v) {
    s32 i = sub_08F93AAC(t, v);
    t->a[i] = 0;
    return i;
}

s32 sub_080207C0(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x288) > 0xD7) r = 1;
    return r;
}

s32 sub_080207A8(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x288) <= 9) r = 1;
    return r;
}

extern void sendGameMessage(s32);
extern s32 *D_020070D4;
extern u8 D_0805DC1C[];
void sub_080206F0(u8 *o) {
    s32 v, d, r, hi, lim;
    u8 *q;
    lim = D_020070D4[2];
    r = 0;
    v = *(s32 *)(o + 0x17C);
    q = o + 0x170;
    d = *(u8 *)(q + 5) << 7;
    hi = (u32)(v + d) >> 31;
    if (v - d > lim) r = 1;
    if (hi || r) sendGameMessage((s32)&D_0805DC1C);
}
