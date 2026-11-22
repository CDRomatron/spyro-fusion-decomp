typedef struct { u8 pad[0x10]; u8 flag; } Elem39C;
typedef struct { s32 unk0; Elem39C **items; s32 cap; s32 count; } Arr39C;
void sub_0801B2F4(void *l, void *p);
void sub_0800E39C(Arr39C *a, void *b) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        Elem39C *e = a->items[i];
        if (e->flag) sub_0801B2F4(b, e);
    }
}
