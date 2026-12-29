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
extern u8 gSoundMenuMove[];
void sub_080076D4(void *, s32);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);

static inline void *GetCell(Menu *m, s32 row)
{
    s32 c;
    if (m->single)
        return m->list[m->sel];
    c = m->cur - m->col0;
    return m->cells[(row - m->row0) * 3 + c];
}

void moveCardCursorLeft(Menu *m)
{
    if (m->row <= 0)
        return;
    sub_080076D4(GetCell(m, m->row), 0);
    m->row--;
    sub_080076D4(GetCell(m, m->row), 1);
    playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
}
