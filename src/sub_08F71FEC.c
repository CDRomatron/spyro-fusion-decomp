typedef struct { s16 delta; s16 index; void (*fn)(void *, s32); } VEntry;
typedef struct { VEntry e[2]; } VTbl;
typedef struct { VTbl *vt; } Thing;
typedef struct { u8 pad[4]; Thing **items; u8 pad2[4]; s32 count; } List;
typedef struct { u8 pad[4]; List *list; s32 *remaining; u8 pad2[8]; s32 timer; } Self;

void sub_08F7151C(List *, s32);
void sub_08F71DA0(Self *);
s32 mpGetObjectType(Thing *);

void sub_08F71FEC(Self *self) {
    s32 *rem = self->remaining;
    s32 i;
    List *l;

    if (*rem == 0) {
        s32 t = self->timer;
        if (t > 300)
            t = 300;
        self->timer = t;
    }
    if (--self->timer > 0)
        return;
    if (*rem == 0) {
        sub_08F71DA0(self);
        self->timer = 600;
        return;
    }
    i = 0;
    if (i < self->list->count) {
        do {
            Thing *t = self->list->items[i];
            s32 r = mpGetObjectType(t);
            l = self->list;
            if (r == 4) {
                sub_08F7151C(l, i);
                if (t != NULL) {
                    VEntry *e = &t->vt->e[1];
                    _call_via_r2_08F6D45C((u8 *)t + e->delta, 3, e->fn);
                }
                (*self->remaining)--;
                self->timer = 300;
                return;
            }
            i++;
        } while (i < l->count);
    }
}
