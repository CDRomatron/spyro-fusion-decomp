extern u32 D_03000640;
u32 sub_08F8F22E(void) {
    u32 v = D_03000640 * 0x41C64E6D + 0x3039;
    D_03000640 = v;
    return v >> 17;
}

void sub_08F8F2B4(void) { }

struct ObjList { s32 unk0; void *items[12]; u8 unk34[8]; s32 count; };
void sub_08F8DFA8(void *);
void sub_08F8F520(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F8DFA8(o->items[i]);
    }
}

extern u8 D_0200E578[];
void sub_08F8DF4C(void *, void *, void *);
void sub_08F8F544(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F8DF4C(o->items[i], o->unk34, D_0200E578);
    }
}
