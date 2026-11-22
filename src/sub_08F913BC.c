/* identical to sub_08F6FA24 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[4]; u8 *ptr; } S4;
s32 sub_08F913BC(S4 *arg0, u8 arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 != 0x20 && arg2 + arg0->ptr[arg1] > 0 && arg2 <= 0xEF)
        r = 1;
    return r;
}

void sub_08014BD4(u8 *o, u32 v) {
    if (v <= 1) *(u32 *)(o + 0x20) = v;
    else *(u32 *)(o + 0x20) = 0;
}

s32 sub_08014BA0(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x7C) > 0) r = 1;
    return r;
}

s32 sub_08014B8C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0xC4) > 0) r = 1;
    return r;
}
