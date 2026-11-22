typedef struct { s32 a, b; } Pair;
typedef struct { u8 pad[0x1E0]; Pair items[16]; s32 count; } O4A;
void sub_08024A38(O4A *o, s32 val) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i].a == val) {
            s32 n = --o->count;
            o->items[i] = *(Pair *)((n * 8 + (s32)o) + 0x1E0);
            return;
        }
    }
}
