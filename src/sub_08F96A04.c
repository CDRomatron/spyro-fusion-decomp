struct List94 { s32 unk0; void **items; s32 unk8; s32 count; };
struct Obj94 { u8 pad[0x30]; void *mgr; struct List94 list; };

s32 mpGetObjectPlayerId(u8 *o);
u8 *mpPaddleGetTimers(u8 *o);
void sub_08F95514(void *a, s32 b);

void sub_08F96A04(struct Obj94 *obj) {
    s32 i;
    struct List94 *l;
    sub_08F95514((void *)0x03002158, -1);
    for (i = 0, l = &obj->list; i < l->count; i++) {
        u8 *e = l->items[i];
        if (*mpPaddleGetTimers(e) & 1) {
            sub_08F95514((void *)0x03002158, mpGetObjectPlayerId(e));
            return;
        }
    }
}
