typedef struct { s32 a; s32 b; s32 c; } Ent12;
void sub_0803BC14(Ent12 *, Ent12 *, s32);

static inline Ent12 GetEnt(u8 *o) {
    u8 *p = *(u8 **)(o + 0x280);
    s32 idx = *(s32 *)(o + 0x290);
    return (*(Ent12 **)(p + 0x14))[idx];
}

void sub_08009778(u8 *arg0, s32 arg1) {
    Ent12 buf;
    s32 *slot;
    *(s32 *)(arg0 + 0x290) = arg1;
    slot = (s32 *)(arg0 + 0x27C);
    buf = GetEnt(arg0);
    sub_0803BC14(&buf, &buf, 12);
    *slot = buf.a;
    *(s32 *)(arg0 + 0x298) = 0;
}
