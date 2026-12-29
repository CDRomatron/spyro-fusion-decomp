/* identical to gaxUpdateVoiceState (matched), with its names changed by decompdecomp */
typedef struct TE
{
  s32 w0;
  s32 w4;
  s32 w8;
  u16 h0C;
  u16 h0E;
  u32 pad14;
  u32 pad18;
} TE;
typedef struct Track
{
  u8 pad0[9];
  u8 unk9;
  u8 unkA;
  u8 padB;
  void *unkC;
  u8 pad10[0x10];
  TE ent[1];
} Track;
typedef struct Obj2
{
  u8 pad0[4];
  u8 unk4;
  u8 pad5;
  u8 unk6;
  u8 unk7;
  u8 unk8;
  u8 unk9;
  u8 unkA;
  u8 unkB;
  u8 padC[2];
  u16 unkE;
  s16 unk10;
  u8 pad12[2];
  u8 unk14;
  u8 pad15[3];
  s16 unk18;
  u16 unk1A;
  s16 unk1C;
  u16 unk1E;
  s16 unk20;
  s16 unk22;
  u8 pad24[4];
  u16 unk28;
  u16 unk2A;
  Track *unk2C;
  u8 pad30[8];
  s32 unk38;
  s32 unk3C;
  u8 pad40[4];
  u16 unk44;
} Obj2;
extern u8 sub_08F99E8C(Obj2 *, void *, void *);
extern const s8 gMpGaxVibratoSineTable2[];

/**
 * Updates an MP GAX overlay voice's per-frame modulation/state (instrument
 * step, vibrato/sine pitch offset, volume/pitch slides, and timed pitch bend)
 * before mixing.
 */
void gaxUpdateMpGaxVoiceState(Obj2 *voice)
{
  s32 value;
  s32 oldVolumeStep;
  if (voice->unk2C != NULL)
  {
    voice->unkA = sub_08F99E8C(voice, voice->unk2C->unkC, &voice->unk28);
    if (voice->unk2C->unk9 != 0)
    {
      if (((s8) voice->unk9) <= 0)
      {
        voice->unk2A = (voice->unk2A + voice->unk2C->unkA) & 0x3F;
      }
      else
      {
        voice->unk9 = voice->unk9 - 1;
      }
      {
        s32 sineValue = gMpGaxVibratoSineTable2[voice->unk2A];
        voice->unk10 = (voice->unk2C->unk9 * sineValue) >> 8;
      }
    }
    else
    {
      voice->unk10 = 0;
    }
    if (voice->unk6 != 0)
    {
      voice->unk8 = voice->unk8 - 1;
      if (((s8) voice->unk8) <= 0)
      {
        Track *track;
        oldVolumeStep = voice->unk3C;
        track = voice->unk2C;
        voice->unk8 = track->ent[voice->unk4].h0E;
        if (((s8) voice->unk7) > 0)
        {
          s32 newVolumeStep = oldVolumeStep + track->ent[voice->unk4].h0C;
          voice->unk3C = newVolumeStep;
          if ((newVolumeStep + track->ent[voice->unk4].w8) > track->ent[voice->unk4].w4)
          {
            voice->unk3C = newVolumeStep - (track->ent[voice->unk4].h0C * 2);
            voice->unk7 = 0xFF | voice->unk7;
          }
        }
        else
        {
          s32 newVolumeStep = oldVolumeStep - track->ent[voice->unk4].h0C;
          voice->unk3C = newVolumeStep;
          if (newVolumeStep < track->ent[voice->unk4].w0)
          {
            voice->unk3C = newVolumeStep + (track->ent[voice->unk4].h0C * 2);
            voice->unk7 = 1;
          }
        }
        voice->unk38 = (voice->unk38 - (oldVolumeStep << 11)) + (voice->unk3C << 11);
      }
    }
  }
  value = voice->unk18 + voice->unk14;
  if (value > 0xFF)
  {
    value = 0xFF;
  }
  if (value < 0)
  {
    value = 0;
  }
  voice->unk14 = value;
  value = voice->unk1C + voice->unkB;
  if (value > 0xFF)
  {
    value = 0xFF;
  }
  if (value < 0)
  {
    value = 0;
  }
  voice->unkB = value;
  voice->unk44 += voice->unk1A;
  voice->unkE += voice->unk1E;
  if (((s16) voice->unk22) != 0)
  {
    s32 signBefore = (voice->unk20 - ((s16) voice->unk44)) & 0x80000000;
    s32 current = voice->unk44;
    voice->unk44 = (s16) (voice->unk22 + ((s16) current));
    if (signBefore != ((voice->unk20 - ((s16) (*voice).unk44)) & 0x80000000))
    {
      voice->unk22 = 0;
      voice->unk44 = voice->unk20;
      voice->unk20 = 0;
    }
  }
}
