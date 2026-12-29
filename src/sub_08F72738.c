/* identical to sub_08F94200 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } S3;
typedef struct { S3 *p0; u8 pad[4]; S3 *p8; } Root;

void sub_08F72738(Root *o, s32 i, s32 j) {
    o->p8[i] = o->p0[j];
}

s32 mpGetPlayerScore(u8 *o, s32 i) {
    s32 off = i * 4;
    s32 *base = (s32 *)(o + 0x6C);
    return *(s32 *)((u8 *)base + off);
}

void sub_08F954F4(u8 *o, s32 i, s32 v) {
    s32 off = i * 4;
    s32 *base = (s32 *)(o + 0x90);
    *(s32 *)((u8 *)base + off) = v;
}

s32 mpGetPlayerPowerUp(u8 *o, s32 i) {
    s32 off = i * 4;
    s32 *base = (s32 *)(o + 0x90);
    return *(s32 *)((u8 *)base + off);
}
