typedef struct { s32 a; u8 **list; s32 b; s32 count; } List;
typedef struct { s32 a; u8 *obj; u8 flag; u8 pad[3]; } Slot;
typedef struct { s16 delta; s16 pad; void (*fn)(void *, void *); } VEnt;
extern List D_02006FC0;
extern Slot *D_02006FD0;
extern s32 D_02006FD4;
void sub_0801B250(List *, void *);
void appendToObjectList(List *, void *);

static inline void VCall(u8 *o, void *arg)
{
    VEnt *t = (VEnt *)(*(u8 **)o + 0x48);
    t->fn(o + t->delta, arg);
}

void sub_08029300(void)
{
    __typeof__(D_02006FD4) mode;
    s32 i, j;
    List *l;
    do { mode = D_02006FD4; } while (0);
    if (mode != 0) {
        appendToObjectList(&D_02006FC0, D_02006FD0[0].obj);
        for (i = 1; i < D_02006FD4; i++) {
            s32 base;
            s32 off;
            Slot *s;
            u8 *obj;
            base = (s32)D_02006FD0;
            off = i * 12;
            s = (Slot *)(off + base);
            obj = s->obj;
            if (s->flag) {
                j = 0;
                base = D_02006FC0.count;
                l = &D_02006FC0;
                if (j < base) {
                    List *m;
                    do { do { do { m = l; } while (0); } while (0); } while (0);
                    do {
                        u8 *e;
                        s32 v;
                        e = m->list[j];
                        v = *(s32 *)(obj + 0x1AC);
                        if (v <= *(s32 *)(e + 0x1B8)) {
                            v = *(s32 *)(obj + 0x1B8);
                            if (v >= *(s32 *)(e + 0x1AC)) {
                                VCall(obj, e);
                                VCall(e, obj);
                            }
                        }
                        j++;
                    } while (j < m->count);
                }
                appendToObjectList(l, obj);
            } else {
                sub_0801B250(&D_02006FC0, obj);
            }
        }
    }
}
