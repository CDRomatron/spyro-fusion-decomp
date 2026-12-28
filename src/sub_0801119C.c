typedef struct { u16 id; u16 pad; s32 x; } Ent8;
typedef struct { u16 count; u16 pad; Ent8 *items; } EntList;
typedef struct { u8 pad[0x18]; EntList *list; } Owner;

s32 sub_0801119C(Owner *o, s32 id) {
    EntList *l = o->list;
    s32 n = 0;
    s32 i;
    for (i = 0; i < l->count; i++) {
        if (id == l->items[i].id)
            n++;
    }
    return n;
}
