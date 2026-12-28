typedef struct { s16 delta; s16 pad; void (*fn)(); } VEntry;
typedef struct { u8 pad[0xC8]; VEntry hit; } VTable;
typedef struct { u8 pad[4]; u8 w, h; u8 pad6[2]; s32 x, y; } Box;
typedef struct {
    VTable *vt;
    u8 pad4[0x15C - 4];
    u8 f15C;
    u8 pad15D[0x168 - 0x15D];
    s32 type;
    u8 pad16C[4];
    Box box;
} Obj;
typedef struct { u8 pad[0x6C]; u8 f6C; u8 f6D; } Game;
extern u8 D_0805DC1C[];
extern u8 D_080E88C4[];
void sub_08029B0C(s32, void *, s32);
u8 sub_08031824(s32, s32 *, s32);
void sub_08001504(Obj *, Obj *);
void sub_0801B5F8(void *);
void sub_08027128(Obj *, Obj *);
u8 sub_08027B6C(Obj *, s32);
u8 sub_08027BD8(Obj *);
void sub_08027BE4(Obj *);
s32 sub_08029C8C(void);
s32 sub_08030F18(Obj *);

static inline s32 GetType(Obj *o) { return o->type; }
static inline Box *GetBox(Obj *o) { return &o->box; }
static inline s32 GetW(Obj *o) { return GetBox(o)->w; }
static inline s32 SumW(Obj *x, Obj *y)
{
    s32 w = GetW(x);
    return GetW(y) + w;
}

void sub_08009F00(Game *g, Obj *a, Obj *b)
{
    Obj *o;
    switch (GetType(a)) {
    case 0:
        switch (GetType(b)) {
        case 2:
            o = b;
            if (!g->f6C)
                sub_08027128(a, o);
            break;
        case 7:
            if (sub_08031824(sub_08030F18(a), &b->box.x, SumW(a, b) << 7)) {
                u8 *p6C = &g->f6C;
                if (!*p6C) {
                    u8 *p6D = &g->f6D;
                    if (!*p6D) {
                        sub_08029B0C(sub_08029C8C(), D_080E88C4, 0x100);
                        sub_08027BE4(a);
                        *p6C = 1;
                        if (sub_08027BD8(a) && !*p6D)
                            sub_0801B5F8(D_0805DC1C);
                    }
                }
            }
            break;
        }
        break;
    case 7:
        switch (GetType(b)) {
        case 2:
            o = b;
            if (!(a->f15C << 31))
                sub_08001504(o, a);
            break;
        case 0:
            if (sub_08027B6C(b, sub_08030F18(a))) {
                u8 *p6C = &g->f6C;
                if (!*p6C) {
                    u8 *p6D = &g->f6D;
                    if (!*p6D) {
                        sub_08029B0C(sub_08029C8C(), D_080E88C4, 0x100);
                        sub_08027BE4(b);
                        *p6C = 1;
                    }
                    if (*p6C && sub_08027BD8(b) && !*p6D)
                        sub_0801B5F8(D_0805DC1C);
                }
            }
            break;
        }
        break;
    case 5:
        if (GetType(b) == 2) {
            VEntry *e;
            o = b;
            e = &a->vt->hit;
            e->fn((u8 *)a + e->delta, o);
        }
        break;
    }
}
