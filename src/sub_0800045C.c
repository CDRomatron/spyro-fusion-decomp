typedef struct { s32 x, y; } Vec2i;
typedef struct Obj { u8 *vt; Vec2i pos; } Obj;
typedef struct Menu {
    u8 pad[0x3C];
    s32 counts[2];
    Obj *items[2][5];
    Obj *cursor;
    vs32 idx;
    s32 page;
    Vec2i saved;
    u8 flag;
    u8 active;
} Menu;
extern Vec2i D_0803C7B4;
void sub_08000278(void *, void *);
void sub_08019578(Menu *, u8 *);

static inline void Refresh(Obj *o)
{
    u8 *vt = o->vt;
    sub_08000278((u8 *)o + *(s16 *)(vt + 0x10), *(void **)(vt + 0x14));
}

void sub_0800045C(Menu *m, u8 *a)
{
    if (m->active) {
        if (*a & 1) {
            s32 ok = 0;
            s32 idx = m->idx;
            if (idx >= 0 && idx < m->counts[m->page])
                ok = 1;
            if (ok) {
                if (!m->flag) {
                    Vec2i d;
                    m->saved = m->items[m->page][idx]->pos;
                    d = D_0803C7B4;
                    m->items[m->page][m->idx]->pos = d;
                    Refresh(m->items[m->page][m->idx]);
                    m->flag = 1;
                } else {
                    m->items[m->page][idx]->pos = m->saved;
                    Refresh(m->items[m->page][m->idx]);
                    m->flag = 0;
                }
            }
        }
        if (!m->flag) {
            if ((*a & 0x40) || (*a & 0x80)) {
                s32 np = m->page ^ 1;
                if (m->counts[np])
                    m->page = np;
                if (m->idx < 0)
                    m->idx = m->counts[m->page] - 1;
                if (m->idx > m->counts[m->page] - 1)
                    m->idx = 0;
            }
            if (*a & 0x20) {
                if (m->page)
                    m->idx++;
                else
                    m->idx--;
                if (m->idx < 0)
                    m->idx = m->counts[m->page] - 1;
                if (m->idx > m->counts[m->page] - 1)
                    m->idx = 0;
            }
            if (*a & 0x10) {
                if (m->page)
                    m->idx--;
                else
                    m->idx++;
                if (m->idx < 0)
                    m->idx = m->counts[m->page] - 1;
                if (m->idx > m->counts[m->page] - 1)
                    m->idx = 0;
            }
            {
                s32 ok = 0;
                s32 idx = m->idx;
                if (idx >= 0 && idx < m->counts[m->page])
                    ok = 1;
                if (ok) {
                    Obj *e = m->items[m->page][idx];
                    m->cursor->pos = e->pos;
                }
            }
            Refresh(m->cursor);
        }
    }
    sub_08019578(m, a);
}
