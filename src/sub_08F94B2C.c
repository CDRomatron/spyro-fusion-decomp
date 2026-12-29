struct List94 { s32 unk0; void **items; s32 unk8; s32 count; };
struct Obj94 { u8 pad[0x30]; void *mgr; struct List94 list; };

void sub_08F8F658(void *arg0, s32 arg1);
s32 mpGetObjectPlayerId(u8 *o);
void sub_08F90EEC(void *arg0);
void sub_08F90EF4(u8 *o);

void sub_08F94B2C(struct Obj94 *obj, s32 id) {
    struct List94 *l;
    s32 i = 0;
    if (i < obj->list.count) {
        __repair_rows: {
            u8 *e;
            l = &obj->list;
            e = l->items[i];
            if (mpGetObjectPlayerId(e) == id) {
                sub_08F90EEC(e);
                sub_08F8F658(obj->mgr, (s32)e);
            } else {
                sub_08F90EF4(e);
            }
            i++;
        }
if (i < l->count) goto __repair_rows;
    }
}
