typedef struct { s32 x, y; } Pos;

typedef struct Obj Obj;

typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *, s32);
} VEntry;

typedef struct {
    u8 pad0[0x38];
    VEntry select;
} VTable;

struct Obj {
    VTable *vt;
    u8 pad4[0x28];
    s32 perColumn;
};

typedef struct {
    s32 f0;
    Obj **items;
    s32 f8;
    s32 count;
} List;

typedef struct { u8 data[16]; } ItemDef;

typedef struct {
    s32 f0;
    s32 f4;
    s32 type;
    u8 padC[0x18];
} Entry;

typedef struct {
    s32 f0;
    Entry *entries;
    s32 count;
} Level;

extern const Pos D_0805E5D8;
extern const s32 D_0805E5E0[6];
extern const ItemDef D_0805E5F8[5][32];
extern const ItemDef D_0805EFF8[3];
extern const Level D_08062884[5];
extern const s32 D_080628C4[5];
extern u8 D_080D265C[];

s32 sub_0800026A(s32, s32);
void *sub_08014F20(void);
s32 sub_08014E0C(void *);
List *sub_08019804(Obj *);
void *sub_08036DBC(s32);
void *sub_08019BA8(void *, const ItemDef *, Pos *);
void sub_0801B2F4(List *, void *);
u8 sub_08014C50(void *, s32, s32);
u8 sub_080147FC(void *);
u8 **sub_08014CE8(void *, s32);
s32 sub_0801480C(void *);

static inline Obj *GetItem(List *list, s32 index)
{
    return list->items[index];
}

void sub_080257C0(Obj *o)
{
    Pos pos = D_0805E5D8;
    s32 cur = sub_08014E0C(sub_08014F20());

    {
        s32 i;
        for (i = 0; i < 3; i++) {
            sub_0801B2F4(sub_08019804(o), sub_08019BA8(sub_08036DBC(0x13C), &D_0805EFF8[i], &pos));
            pos.y += 0x20;
            if (o->perColumn != 0 && sub_0800026A(sub_08019804(o)->count, o->perColumn) == 0) {
                pos.x += 0x20;
                pos.y = D_0805E5D8.y;
            }
        }
    }
    pos.x += 0x23;
    {
        s32 n = 6;
        s32 i;
        for (i = 0; i < D_080628C4[cur] && *sub_08014CE8(sub_08014F20(), i) != D_080D265C; i++) {
            s32 found = 0;
            s32 j;

            for (j = 0; j < n; j++) {
                if (D_08062884[cur].entries[i].type == D_0805E5E0[j]) {
                    found = 1;
                    break;
                }
            }
            if (i == 6 && cur == 4)
                found = 1;
            if (!found) {
                sub_0801B2F4(sub_08019804(o), sub_08019BA8(sub_08036DBC(0x13C), &D_0805E5F8[cur][i], &pos));
                pos.y += 0x20;
                if (o->perColumn != 0 && sub_0800026A(sub_08019804(o)->count, o->perColumn) == 0) {
                    pos.x += 0x20;
                    pos.y = D_0805E5D8.y;
                }
                if (!sub_08014C50(sub_08014F20(), cur, i) && !sub_080147FC(sub_08014F20())) {
                    Obj *it = GetItem(sub_08019804(o), sub_08019804(o)->count - 1);
                    it->vt->select.fn((u8 *)it + it->vt->select.delta, 0);
                }
            }
        }
    }
    {
        s32 sel = sub_0801480C(sub_08014F20());
        if (sel < sub_08019804(o)->count) {
            o->vt->select.fn((u8 *)o + o->vt->select.delta, sel);
        } else {
            VEntry *e = &o->vt->select;
            e->fn((u8 *)o + e->delta, sub_08019804(o)->count - 1);
        }
    }
}
