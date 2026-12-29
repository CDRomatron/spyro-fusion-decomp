typedef struct { s32 x, y; } Vec92;
typedef struct { s16 delta; s16 index; void *fn; } VEnt92;
typedef struct { VEnt92 *vt; Vec92 pos; } Item92;
typedef struct { s32 f0; Item92 **data; s32 cap; s32 count; } List92;
typedef struct {
    u8 pad0[0x1C];
    u8 f1C[0x14];
    void *f30;
    List92 l34;
    List92 l44;
    u8 pad54[0x10];
    List92 l64;
} Obj92;

extern u8 gMpSession[];
extern u8 D_02010AD0[];
s32 mpGetObjectPlayerId(Item92 *);
s32 mpGetPlayerScore(void *, s32);
s32 mpGetLocalPlayerId(void *);
void *mpAllocateObject(s32);
void *sub_08F90F00(void *, s32, Vec92 *, void *, void *, void *);
void mpAppendToObjectList(List92 *, void *);
void mpListRemoveSwap(List92 *, s32);
void sub_08F8F658(void *, void *);
void sub_08F8F288(void *, s32, void *);

static inline s32 ListCount(List92 *l) { return l->count; }
static inline Item92 *ListAt(List92 *l, s32 i) { return l->data[i]; }

void sub_08F9247C(Obj92 *o) {
    s32 i;
    for (i = 0; i < ListCount(&o->l34); i++) {
        Item92 *it = ListAt(&o->l34, i);
        s32 id = mpGetObjectPlayerId(it);
        if (mpGetPlayerScore(gMpSession, id) <= 0) {
            void *mem = mpAllocateObject(0x64);
            void *n = sub_08F90F00(mem, mpGetObjectPlayerId(it), &it->pos, o->f1C, D_02010AD0, &o->l64);
            mpAppendToObjectList(&o->l44, n);
            mpListRemoveSwap(&o->l34, i);
            i--;
            if (it != NULL) {
                sub_08F8F288((u8 *)it + it->vt[1].delta, 3, it->vt[1].fn);
            }
            if (id == mpGetLocalPlayerId(gMpSession)) {
                sub_08F8F658(o->f30, n);
            }
        }
    }
}
