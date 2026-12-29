typedef struct VTable {
    s32 pad0[2];
    s16 delta;
    s16 pad_a;
    void (*dtor)(void *, s32);
} VTable;

typedef struct Item {
    VTable *vt;
    u8 pad4[0x18];
    u8 unk1C;
} Item;

typedef struct List {
    s32 pad0;
    void **data;
    s32 pad8;
    s32 count;
} List;

typedef struct Owner {
    u8 pad0[0x34];
    List a;
    u8 pad44[0x10];
    List b;
} Owner;

extern void sub_08F90428(void *, Item *);
extern void mpListRemoveSwap(List *, s32);
extern void sub_08F9633C(void *, void *, s32);
extern u8 *sub_08F96C88(Item *);
extern void _call_via_r2_08F8F288(void);
void _call_via_r2(void) __attribute__((alias("_call_via_r2_08F8F288")));

static inline void *ListGet(List *l, s32 i) { return l->data[i]; }
static inline s32 ListCount(List *l) { return l->count; }

void sub_08F94CF4(Owner *o) {
    s32 i, j;

    i = 0;
    while (i < ListCount(&o->a)) {
        void *ctx = ListGet(&o->a, i);
        j = 0;
        while (j < ListCount(&o->b)) {
            Item *it = ListGet(&o->b, j);
            if (*sub_08F96C88(it) & 1) {
                if (it->unk1C != 0) {
                    mpListRemoveSwap(&o->b, j);
                    j--;
                    if (it != NULL)
                        it->vt->dtor((u8 *)it + it->vt->delta, 3);
                }
            } else {
                sub_08F90428(ctx, it);
                if (*sub_08F96C88(it) & 1)
                    sub_08F9633C(&it->unk1C, (void *)0x02010AA0, 0);
            }
            j++;
        }
        i++;
    }
}
