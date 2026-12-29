extern void sub_08019894(void *, void *);
struct VEnt { s16 adj; s16 pad; void (*fn)(void *, s32); };
struct VObj { u8 *vt; };
struct Owner { void *vt; u8 pad[0x38]; s32 count[2]; struct VObj *items[2][5]; struct VObj *extra; };
static inline void Delete(struct VObj *e)
{
    struct VEnt *v = (struct VEnt *)(e->vt + 8);
    v->fn((u8 *)e + v->adj, 3);
}
void destroyTradeOffersPanel(struct Owner *o, void *arg1)
{
    s32 i, j;
    o->vt = (void *)0x02000F30;
    for (i = 0; i <= 1; i++) {
        for (j = 0; j < o->count[i]; j++) {
            if (o->items[i][j] != 0)
                Delete(o->items[i][j]);
        }
    }
    if (o->extra != 0)
        Delete(o->extra);
    sub_08019894(o, arg1);
}
