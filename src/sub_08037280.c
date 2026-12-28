typedef struct { u8 pad[0x3C]; u8 strict; } GaxDbg;
typedef struct { u8 pad[0xD]; u8 index; u8 pad2[0x48 - 0xE]; } GaxVoice;
typedef struct { u8 pad[0x20]; GaxVoice *voices; void *song; s32 v28; s32 vol[3]; s32 v38[3]; s32 sum; } GaxChan;
typedef struct { u8 pad0[4]; GaxDbg *dbg; u8 pad8[0x10]; GaxChan *ch[2]; s32 cur; u16 *rate; u8 pad28[0x34]; u8 b5C; u8 pad5D[0x23]; u8 *ptr; u32 left; } GaxState;
typedef struct { u8 count; u8 pad[0x9F]; s32 vA0; s32 vA4[3]; s32 vB0[3]; } GaxSong;
extern GaxState *D_0200AEBC;
extern u8 D_08FB3C84[];
extern u8 D_08FB3C90[];
s32 sub_08000254(s32, s32);
void sub_08037184(void);
void sub_080386CC(u8 *, u8 *);
inline static void *GaxAlloc(u32 size)
{
  u8 *p;
  if (((u32) D_0200AEBC->ptr) & 3)
  {
    u8 *a = (u8 *) ((((u32) D_0200AEBC->ptr) + 4) & (~3));
    u32 d = a - D_0200AEBC->ptr;
    D_0200AEBC->ptr = a;
    D_0200AEBC->left -= d;
  }
  if (D_0200AEBC->dbg->strict && (size > D_0200AEBC->left))
    sub_080386CC(D_08FB3C84, D_08FB3C90);
  D_0200AEBC->left -= size;
  p = D_0200AEBC->ptr;
  D_0200AEBC->ptr = p + size;
  return p;
}

void sub_08037280(GaxSong *song)
{
  s32 count = song->count;
  s32 i;
  GaxState **pg;
  D_0200AEBC->ch[D_0200AEBC->cur] = GaxAlloc(0x4C);
  D_0200AEBC->ch[D_0200AEBC->cur]->voices = GaxAlloc(count * sizeof(GaxVoice));
  D_0200AEBC->ch[D_0200AEBC->cur]->song = song;
  for (i = 0, pg = &D_0200AEBC; i < count; i++)
    D_0200AEBC->ch[D_0200AEBC->cur]->voices[i].index = i;
  if ((*pg)->b5C)
  {
    s32 sum = 0;
    (*pg)->ch[(*pg)->cur]->v28 = song->vA0;
    for (i = 0; i < 3; i++)
    {
      GaxState *g = *pg;
      GaxChan *c = g->ch[g->cur];
      s32 off = i * 4;
      s32 *vol = c->vol;
      s32 *dst = (s32 *)((u8 *)vol + off);
      *dst = sub_08000254(song->vA4[i] * g->rate[1], 1000) * 2;
      g->ch[g->cur]->v38[i] = song->vB0[i];
      sum += song->vB0[i];
    }
    (*pg)->ch[(*pg)->cur]->sum = sum;
  }
  sub_08037184();
}
