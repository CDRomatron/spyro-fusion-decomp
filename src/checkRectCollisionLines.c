typedef struct { s32 a; s32 b; } CollisionLine;
typedef struct { s32 w[4]; } CollisionVec4;
typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
extern s32 lineIntersectsRect(CollisionVec4 *, void *);
extern s32 findCollisionLines(s32, CollisionVec4 *, CollisionLine *, s32);
extern s32 memcpy(void *, void *, s32);
extern s32 memset(void *, s32, s32);
static inline void ToPixels(CollisionVec4 *out, s32 *max, Rect *rect)
{
  CollisionVec4 zero;
  memset(&zero, 0, 0x10);
  out[1].w[0] = rect->x >> 8;
  out[1].w[1] = rect->y >> 8;
  max[0] = (rect->x + rect->w) >> 8;
  max[1] = (rect->y + rect->h) >> 8;
  memcpy(out, &zero, 0x10);
}

/**
 * Checks whether a world-space rect intersects any collision line of the given
 * type, first via the collision-line query then against the object's stored
 * collision entries. Returns 1 if a collision was found, else 0.
 */
s32 checkRectCollisionLines(u8 *obj, Rect rect, s32 collisionType)
{
  CollisionLine lines[18];
  s32 values[5];
  CollisionVec4 queryA;
  CollisionVec4 queryB;
  s32 found;
  s32 *p0;
  s32 *p1;
  s32 *p4;
  s32 *p2;
  s32 *p3;
  CollisionVec4 *pA;
  CollisionVec4 *pB;
  s32 *pW2;
  s32 i;
  s32 count;
  found = 0;
  p0 = &values[0];
  p1 = &values[1]; p4 = &values[4]; p2 = &values[2]; p3 = &values[3];
  pA = &queryA; pB = &queryB; pW2 = (s32 *)&queryB + 6;
  lines[0].a = found; lines[1].a = found; lines[2].a = found; lines[3].a = found;
  lines[4].a = found; lines[5].a = found; lines[6].a = found; lines[7].a = found;
  lines[8].a = found; lines[9].a = found; lines[10].a = found; lines[11].a = found;
  lines[12].a = found; lines[13].a = found; lines[14].a = found; lines[15].a = found;
  *p0 = found;
  *p1 = found;
  *p4 = found;
  *p2 = found;
  *p3 = found;
  ToPixels(pB, pW2, &rect);
  *pA = *pB;
  count = findCollisionLines(collisionType, pA, lines, 0);
  *p0 = count;
  found = (u32)(-count | count) >> 31;
  for (i = 0; i < *(s32 *)(obj + 0x148) && found == 0; i++) {
    void *entry = *(void **)((obj + 0xB8) + i * 8);
    if (*(s32 *)((u8 *)entry + 0x10) == collisionType) {
      if ((lineIntersectsRect(pA, entry) << 24) != 0) found = 1;
    }
  }
  return found;
}
