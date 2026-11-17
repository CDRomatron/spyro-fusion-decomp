struct Ent48 { s32 v[6]; s32 state; s32 rest[11]; };
struct Tbl { u8 pad[0x34]; struct Ent48 e[1]; };

void sub_08014C70(struct Tbl *t, s32 i, s32 j) {
    if (t->e[i].v[j] == 0) {
        t->e[i].v[j] = 1;
    }
}
