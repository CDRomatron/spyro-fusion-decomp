s32 sub_08000260(s32, s32);

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 arr[160];
    s32 *table;
    s32 mod;
} Wave;

void sub_08000DF0(Wave *o) {
    s32 i;
    s32 v;
    for (i = 1; i < 160; i++) {
        v = o->table[sub_08000260(o->unkC + i + o->unk14, o->mod)];
        o->arr[i - 1] = o->unk10 + v;
    }
    o->arr[159] = o->table[sub_08000260(o->unkC + o->unk14, o->mod)] + o->unk10;
}
