/* identical to sub_08F71998 (matched), with its names changed by decompdecomp */
/* sub_08F93AAC */
struct Tbl719 { u8 pad[0x154]; s32 a[16]; };
s32 sub_08F93AAC(struct Tbl719 *t, s32 x) {
    s32 r = 0;
    s32 i = 0;
    if (t->a[0] != x) {
    loop:
        i++;
        if (i > 15) goto done;
        if (t->a[i] != x) goto loop;
        r = i;
    }
done:
    return r;
}

/* isLevelUnlocked */
struct Ent48 { s32 v[6]; s32 state; s32 rest[11]; };
struct Tbl48 { u8 pad[0x34]; struct Ent48 e[1]; };
s32 isLevelUnlocked(struct Tbl48 *t, s32 i, s32 j) {
    s32 r = 0;
    if (t->e[i].v[j] > 0) r = 1;
    return r;
}

/* sub_08014C30 and sub_08014BE8 */
s32 getMainLevel(u8 *, s32);
void sub_08014C30(u8 *a, s32 b, s32 unused, s32 c) {
    s32 off = getMainLevel(a, b) * 4 + b * 72;
    a += 0x34;
    *(s32 *)(a + off) = c;
}

s32 sub_08014BE8(u8 *arg0, s32 arg1, s32 unused, u8 arg3) {
    if (*(s32 *)(arg0 + 0x28) == 0 || arg3 != 0) {
        s32 off = getMainLevel(arg0, arg1) * 4 + arg1 * 72;
        return *(s32 *)(arg0 + 0x34 + off);
    }
    return *(s32 *)(arg0 + 0x1C8);
}
