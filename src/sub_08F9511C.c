struct List94 { s32 unk0; void **items; s32 unk8; s32 count; };
struct Obj94 { u8 pad[0x30]; void *mgr; struct List94 list; };

s32 sub_08F8DA58(void);
s32 mpGetObjectPlayerId(u8 *o);
void sub_08F90C04(u8 *o, s32 a, s32 b);
void mpSetHudMessage(struct Obj94 *o, s32 a, s32 b);
s32 mpGetString(void *p);

static inline void SetMode(u8 *o, s32 a) { sub_08F90C04(o, a, -1); }
static inline void Notify(struct Obj94 *o, s32 a) { mpSetHudMessage(o, a, 600); }

void sub_08F9511C(struct Obj94 *obj, s32 id) {
    struct List94 *l;
    s32 i = 0;
    if (i < obj->list.count) {
    loop: {
            u8 *e;
            l = &obj->list;
            e = l->items[i];
            if (mpGetObjectPlayerId(e) != id) {
                SetMode(e, 2);
                if (mpGetObjectPlayerId(e) == sub_08F8DA58())
                    Notify(obj, mpGetString((void *)0x0200E9EC));
            }
            i++;
        }
        if (i < l->count) goto loop;
    }
}
