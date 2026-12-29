typedef struct { u8 pad[0x3C]; u8 strict; } GaxDbg;
typedef struct { u8 pad[0xD]; u8 index; u8 pad2[0x48 - 0xE]; } GaxVoice;
typedef struct { u8 pad[0x20]; GaxVoice *voices; void *song; s32 v28; s32 vol[3]; s32 v38[3]; s32 sum; } GaxChan;
typedef struct { u8 pad0[4]; GaxDbg *dbg; u8 pad8[0x10]; GaxChan *ch[2]; s32 cur; u16 *rate; u8 pad28[0x34]; u8 b5C; u8 pad5D[0x23]; u8 *ptr; u32 left; } GaxState;
typedef struct { u8 count; u8 pad[0x9F]; s32 vA0; s32 vA4[3]; s32 vB0[3]; } GaxSong;
extern GaxState *gGaxState;
extern u8 D_08FB3C84[];
extern u8 D_08FB3C90[];
s32 divideInIwram(s32, s32);
void updateGaxMixMode(void);
void gaxError(u8 *, u8 *);
inline static void *GaxAlloc(u32 size)
{
  u8 *p;
  if (((u32) gGaxState->ptr) & 3)
  {
    u8 *a = (u8 *) ((((u32) gGaxState->ptr) + 4) & (~3));
    u32 d = a - gGaxState->ptr;
    gGaxState->ptr = a;
    gGaxState->left -= d;
  }
  if (gGaxState->dbg->strict && (size > gGaxState->left))
    gaxError(D_08FB3C84, D_08FB3C90);
  gGaxState->left -= size;
  p = gGaxState->ptr;
  gGaxState->ptr = p + size;
  return p;
}

/**
 * Allocates and initializes the current GAX song player/channel for a song:
 * sets up its voice array, copies echo settings from the song when enabled,
 * then finalizes the player setup.
 */
void gaxSetupSongPlayer(GaxSong *song)
{
  s32 voiceCount = song->count;
  s32 i;
  GaxState **pg;
  gGaxState->ch[gGaxState->cur] = GaxAlloc(0x4C);
  gGaxState->ch[gGaxState->cur]->voices = GaxAlloc(voiceCount * sizeof(GaxVoice));
  gGaxState->ch[gGaxState->cur]->song = song;
  for (i = 0, pg = &gGaxState; i < voiceCount; i++)
    gGaxState->ch[gGaxState->cur]->voices[i].index = i;
  if ((*pg)->b5C)
  {
    s32 echoVolumeSum = 0;
    (*pg)->ch[(*pg)->cur]->v28 = song->vA0;
    for (i = 0; i < 3; i++)
    {
      GaxState *g = *pg;
      GaxChan *channel = g->ch[g->cur];
      s32 offset = i * 4;
      s32 *volumes = channel->vol;
      s32 *dest = (s32 *)((u8 *)volumes + offset);
      *dest = divideInIwram(song->vA4[i] * g->rate[1], 1000) * 2;
      g->ch[g->cur]->v38[i] = song->vB0[i];
      echoVolumeSum += song->vB0[i];
    }
    (*pg)->ch[(*pg)->cur]->sum = echoVolumeSum;
  }
  updateGaxMixMode();
}
