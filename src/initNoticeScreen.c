extern s32 allocateObject(s32);
extern void initScreen();
extern void sub_0801B668(void *);
extern s32 sub_08022F78();
extern void addScreenObject(u8 *, s32, u8);
extern s32 sub_0801B69C();
extern s32 sub_08023344(s32, s32, s32);
extern s32 initSpriteAnimation(s32, void *);
extern s32 initSprite(s32, s32, s32 *);
extern s32 sub_0802D51C();
extern void sub_0802D464(s32, s32 *);
extern void sub_0802D458(s32, s32);
extern s32 D_02004938;
extern s32 gMessageFont;
extern s32 D_08262DE8[];
extern s32 D_08262E00[];
extern s32 D_08262E30[];
extern s32 D_082630B8[];
typedef struct { s16 a; s16 b; u8 c; u8 d; } Tail;
typedef struct { s32 x, y; } V2;

/*
 * Initializes a notice/dialog screen with background, text widget, and sprites.
 * arg2 selects between two layouts/animation sets; when nonzero the message
 * font is applied to the text widget.
 */
u8 *initNoticeScreen(u8 *screen, s32 arg1, u8 useAltLayout)
{
  s32 posScratch[10];
  s32 allocSlot[2];
  void *layout;
  u8 *layoutBase;
  u8 *frameEntry;
  s16 *framePos;
  Tail *tail;
  s32 tailA;
  s32 tailB;
  s32 tailC;
  s32 tailD;

  initScreen();
  *((s32 *) (screen + 0)) = (s32) (&D_02004938);
  *((s32 *) (screen + 0x18)) = 0;
  *((s32 *) (screen + 0x1C)) = 0;
  *((s32 *) (screen + 0x20)) = 0;
  *((s32 *) (screen + 0x24)) = 0;
  sub_0801B668(screen);
  allocateObject(4);
  addScreenObject(screen, sub_08022F78(), 1);
  allocSlot[1] = allocateObject(0x28);
  addScreenObject(screen, sub_08023344(allocSlot[1], arg1, sub_0801B69C()), 1);

  layout = &D_08262E30;
  if (useAltLayout != 0)
  {
    layout = &D_082630B8;
  }

  layoutBase = *((u8 **) layout);
  frameEntry = (*((u8 **) (layoutBase + 4))) + (2 * ((*(*((u16 **) (((u8 *) layout) + 4)))) * 22));
  framePos = *((s16 **) (frameEntry + 0x1C));
  {
    V2 pos = { framePos[0], framePos[1] };
    *(V2 *)&posScratch[4] = pos;
  }
  allocSlot[1] = allocateObject(0x28);
  *((s32 *) (screen + 0x18)) = initSprite(allocSlot[1], initSpriteAnimation(allocateObject(0x3C), &D_08262DE8), &posScratch[4]);

  layoutBase = *((u8 **) layout);
  frameEntry = (*((u8 **) (layoutBase + 4))) + ((*(*((u16 **) (((u8 *) layout) + 4)))) * 0x2C);
  framePos = *((s16 **) (frameEntry + 0x18));
  {
    V2 pos = { framePos[0], framePos[1] };
    *(V2 *)&posScratch[6] = pos;
  }
  allocSlot[1] = allocateObject(0x28);
  *((s32 *) (screen + 0x1C)) = initSprite(allocSlot[1], initSpriteAnimation(allocateObject(0x3C), &D_08262E00), &posScratch[6]);

  *((u64 *) (&posScratch[8])) = 0;
  allocSlot[1] = allocateObject(0x28);
  *((s32 *) (screen + 0x20)) = initSprite(allocSlot[1], initSpriteAnimation(allocateObject(0x3C), layout), &posScratch[8]);

  tail = (Tail *) (((u8 *) layout) + 0xC);
  tailA = tail->a;
  tailB = tail->b;
  tailC = tail->c;
  tailD = tail->d;
  posScratch[0] = tailA;
  posScratch[1] = tailB;
  posScratch[2] = tailC;
  posScratch[3] = tailD;
  allocateObject(0x70);
  *((s32 *) (screen + 0x24)) = sub_0802D51C();
  sub_0802D464(*((s32 *) (screen + 0x24)), &posScratch[0]);
  if (useAltLayout != 0)
  {
    sub_0802D458(*((s32 *) (screen + 0x24)), (s32) (&gMessageFont));
  }

  addScreenObject(screen, *((s32 *) (screen + 0x18)), 1);
  addScreenObject(screen, *((s32 *) (screen + 0x1C)), 1);
  addScreenObject(screen, *((s32 *) (screen + 0x24)), 1);
  addScreenObject(screen, *((s32 *) (screen + 0x20)), 1);
  return screen;
}
