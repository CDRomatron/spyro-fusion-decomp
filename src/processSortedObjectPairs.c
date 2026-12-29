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

/**
 * Walks the sorted object slots and processes overlapping active objects by invoking their pair callback,
 * adding flagged objects to the active list and removing unflagged ones.
 */
void processSortedObjectPairs(void)
{
    __typeof__(D_02006FD4) slotCount;
    s32 i, j;
    List *activeList;
    do { slotCount = D_02006FD4; } while (0);
    if (slotCount != 0) {
        appendToObjectList(&D_02006FC0, D_02006FD0[0].obj);
        for (i = 1; i < D_02006FD4; i++) {
            s32 base;
            s32 off;
            Slot *slot;
            u8 *obj;
            base = (s32)D_02006FD0;
            off = i * 12;
            slot = (Slot *)(off + base);
            obj = slot->obj;
            if (slot->flag) {
                j = 0;
                base = D_02006FC0.count;
                activeList = &D_02006FC0;
                if (j < base) {
                    List *list;
                    do { do { do { list = activeList; } while (0); } while (0); } while (0);
                    do {
                        u8 *other;
                        s32 objMax;
                        other = list->list[j];
                        objMax = *(s32 *)(obj + 0x1AC);
                        if (objMax <= *(s32 *)(other + 0x1B8)) {
                            objMax = *(s32 *)(obj + 0x1B8);
                            if (objMax >= *(s32 *)(other + 0x1AC)) {
                                VCall(obj, other);
                                VCall(other, obj);
                            }
                        }
                        j++;
                    } while (j < list->count);
                }
                appendToObjectList(activeList, obj);
            } else {
                sub_0801B250(&D_02006FC0, obj);
            }
        }
    }
}
