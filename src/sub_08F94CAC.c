struct List94 { s32 unk0; void **items; s32 unk8; s32 count; };
struct Obj94 { u8 pad[0x34]; struct List94 list; };

void sub_08F90404(void *a, void *b);

void sub_08F94CAC(struct Obj94 *obj) {
    s32 i, j;
    for (i = 0; i < obj->list.count; i++) {
        struct List94 *l = &obj->list;
        void *a = l->items[i];
        for (j = 0; j < l->count; j++) {
            void *b = l->items[j];
            if (a != b)
                sub_08F90404(a, b);
        }
    }
}
