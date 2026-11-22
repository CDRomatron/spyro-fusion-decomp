struct ObjList {
    s32 unk0;
    void *items[12];
    u8 unk34[8];
    s32 count;
};

extern u8 D_0200E578[];
extern void sub_08F8DF4C(void *, void *, void *);

void sub_08F8F544(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F8DF4C(o->items[i], o->unk34, D_0200E578);
    }
}
