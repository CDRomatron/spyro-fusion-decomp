typedef struct 
{
  s32 x;
  s32 y;
} Pt;
extern void mpMemset(Pt *, s32, s32);
extern void sub_08F9AC28(void *, Pt *, s32);
extern void *mpAllocateObject(s32);
extern u16 mpRandomBelow(s32 *, s32);
extern s32 sub_08F96C98(void *, void *, s32);
extern void mpAppendToObjectList(void *, s32);
struct B
{
  Pt out[5];
  Pt pts[5];
  Pt c;
};

/**
 * Periodically spawns an object at a random point chosen around a rectangle's center
 * (center and four quarter-offset corners), then resets the spawn timer.
 */
void spawnRandomObjectNearRectCenter(u8 *obj)
{
  struct B b;
  s32 *rect;
  s32 quarterW;
  s32 quarterH;
  Pt *point;
  Pt *center;
  s32 *timer = (s32 *) (obj + 0x100);
  if ((--(*timer)) <= 0)
  {
    u8 *list;
    void *spawned;
    rect = (s32 *) (obj + 0x1C);
 { s32 a; Pt m = { (a = rect[0], a + rect[2] / 2), (a = rect[1], a + rect[3] / 2) }; *(volatile Pt *)&b.c = m; }
    quarterW = rect[2] / 4;
    quarterH = rect[3] / 4;
    b.pts[0] = b.c;
    point = &b.pts[1];
    mpMemset(point, 0, 8);
    point->x = b.c.x - quarterW; center = &b.c; point->y = center->y - quarterH;
    {
      Pt *point2 = &b.pts[2];
      mpMemset(point2, 0, 8);
      point2->x = center->x + quarterW; point2->y = center->y - quarterH;
    }
    {
      Pt *point3 = &b.pts[3];
      mpMemset(point3, 0, 8);
      point3->x = center->x - quarterW; point3->y = center->y + quarterH;
    }
    {
      Pt *point4 = &b.pts[4];
      mpMemset(point4, 0, 8);
      point4->x = center->x + quarterW; point4->y = center->y + quarterH;
    }
    sub_08F9AC28(b.out, b.pts, 0x28);
    list = obj + 0x64;
    spawned = mpAllocateObject(0x54);
    mpAppendToObjectList(list, sub_08F96C98(spawned, &b.out[(u16) mpRandomBelow(obj + 0x18, 5)], 0x02010AB8));
    *timer = 0x258;
  }
}
