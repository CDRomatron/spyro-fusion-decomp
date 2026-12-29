s32 getMainLevel(u8 *, s32);
struct Ent48 { s32 v[6]; s32 state; s32 rest[11]; };
struct Tbl48 { u8 pad[0x34]; struct Ent48 e[1]; };

s32 sub_08014BE8(u8 *arg0, s32 arg1, s32 unused, u8 arg3) {
    u8 *q;
    s32 off;
    if (*(s32 *)(arg0 + 0x28) == 0 || arg3 != 0) {
        off = getMainLevel(arg0, arg1) * 4 + arg1 * 72;
        q = arg0 + 0x34;
        q = q + off;
        return *(s32 *)q;
    }
    return *(s32 *)(arg0 + 0x1C8);
}

void sub_08014C30(u8 *a, s32 b, s32 unused, s32 c) {
    s32 off = getMainLevel(a, b) * 4 + b * 72;
    a += 0x34;
    *(s32 *)(a + off) = c;
}

s32 isLevelUnlocked(struct Tbl48 *t, s32 i, s32 j) {
    s32 r = 0;
    if (t->e[i].v[j] > 0) r = 1;
    return r;
}
