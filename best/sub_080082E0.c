typedef struct Menu {
    u8 pad0[0x38];
    u8 single;
    u8 pad39[0xB];
    s32 sel;
    u8 pad48[0x14];
    void **list;
    u8 pad60[0x14];
    void *cells[0x1D];
    s32 row;
    s32 cur;
    s32 row0;
    s32 col0;
} Menu;
extern u8 D_080E8684[];
void sub_080076D4(void *, s32);
void sub_0800846C(Menu *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);

static inline void *GetCell(Menu *m, s32 cur)
{
    s32 c;
    if (m->single)
        return m->list[m->sel];
    c = cur - m->col0;
    return m->cells[(m->row - m->row0) * 3 + c];
}

void sub_080082E0(Menu *m)
{
    if (m->cur <= 0)
        return;
    sub_080076D4(GetCell(m, m->cur), 0);
    if (m->cur == m->col0)
        sub_0800846C(m);
    m->cur--;
    sub_080076D4(GetCell(m, m->cur), 1);
    sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
}
