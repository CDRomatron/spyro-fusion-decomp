typedef struct { s32 a; u8 **list; s32 b; s32 count; } List;
typedef struct { s32 a; u8 *obj; u8 flag; u8 pad[3]; } Slot;
typedef struct { s16 delta; s16 pad; void (*fn)(void *, void *); } VEnt;
extern List D_02006FC0;
extern Slot *D_02006FD0;
extern s32 D_02006FD4;
void sub_0801B250(List *, void *);
void sub_0801B2F4(List *, void *);

static inline void VCall(u8 *o, void *arg)
{
    VEnt *t = (VEnt *)(*(u8 **)o + 0x48);
    t->fn(o + t->delta, arg);
}

void sub_08029300(void)
{
    s32 i, j;
    List *l;
    if (D_02006FD4 != 0) {
        sub_0801B2F4(&D_02006FC0, D_02006FD0[0].obj);
        for (i = 1; i < D_02006FD4; i++) {
            s32 base = (s32)D_02006FD0;
            s32 off = i * 12;
            Slot *s = (Slot *)(off + base);
            u8 *obj = s->obj;
            if (s->flag) {
                j = 0;
                if (j < D_02006FC0.count) {
                    List *m;
                    l = &D_02006FC0;
                    m = l;
                    do {
                        u8 *e = m->list[j];
                        s32 v = *(s32 *)(obj + 0x1AC);
                        if (v <= *(s32 *)(e + 0x1B8)) {
                            v = *(s32 *)(obj + 0x1B8);
                            if (v >= *(s32 *)(e + 0x1AC)) {
                                VCall(obj, e);
                                VCall(e, obj);
                            }
                        }
                        j++;
                    } while (j < l->count);
                }
                l = &D_02006FC0;
                sub_0801B2F4(l, obj);
            } else {
                sub_0801B250(&D_02006FC0, obj);
            }
        }
    }
}
