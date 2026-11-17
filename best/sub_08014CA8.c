struct Ent48 { s32 v[6]; s32 state; s32 rest[11]; };
struct Tbl { u8 pad[0x34]; struct Ent48 e[1]; };

s32 sub_08014C8C(struct Tbl *t, s32 i) {
    s32 r = 0;
    if (t->e[i].state > 1) {
        r = 1;
    }
    return r;
}

void sub_08014C70(struct Tbl *t, s32 i, s32 j) {
    s32 *p = &t->e[i].v[j];
    if (*p == 0) {
        *p = 1;
    }
}

u8 sub_08014908(struct Tbl *, s32);
void sub_08014CA8(struct Tbl *t, s32 i) {
    if (sub_08014908(t, i)) {
        t->e[i].state = 2;
    }
}

s32 sub_08014C50(struct Tbl *t, s32 i, s32 j) {
    s32 r = 0;
    if (t->e[i].v[j] > 0) {
        r = 1;
    }
    return r;
}
