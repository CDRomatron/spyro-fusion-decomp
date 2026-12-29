extern u8 gSoundMenuMove[];
void sub_080076D4(void *, s32);
void scrollCardGridForward(void *);
void *getSoundPlayer(void);
void playSound(void *, void *, s32);
typedef struct 
{
  u8 pad0[0x38];
  u8 single;
  u8 pad39[0xB];
  s32 cur;
  u8 pad48[0x14];
  void **list;
  u8 pad60[0x14];
  void *grid[29];
  s32 row;
  s32 sel;
  s32 row0;
  s32 col0;
  u8 padF8[4];
  s32 count;
  u8 pad100[4];
  s32 vis;
} Menu;
inline static void *GetItem(Menu *m)
{
  s32 col;
  if (m->single)
    return m->list[m->cur];
  col = m->sel - m->col0;
  return m->grid[((m->row - m->row0) * 3) + col];
}

void moveCardCursorDown(Menu *m)
{
  void *new_var;
  if (m->sel < (m->count - 1))
  {
    new_var = GetItem(m);
    sub_080076D4(new_var, 0);
    if (m->sel == ((m->col0 + m->vis) - 1))
    {
      scrollCardGridForward(m);
    }
    m->sel++;
    sub_080076D4(GetItem(m), 1);
    playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
  }
}
