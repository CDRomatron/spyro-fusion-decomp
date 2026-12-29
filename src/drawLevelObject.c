typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
typedef struct 
{
  u8 pad[0x10];
  s16 thisOfs;
  u16 pad12;
  void (*draw)(void *, Vec2 *, Vec2 *, Vec2 *, s32);
} SpriteVTable;
typedef struct 
{
  u8 pad[0x28];
  u8 flipX;
  u8 flipY;
  u8 pad2A[6];
  SpriteVTable *vt;
} SpriteObject;
typedef struct 
{
  s16 x;
  s16 y;
  u8 hx;
  u8 hy;
} SpriteOffset;
typedef struct 
{
  u8 pad[8];
  s32 sx;
  s32 sy;
} Camera;
extern Camera *gCamera;
extern s32 getCameraLeft(Camera *);
extern s32 getCameraTop(Camera *);
inline static s32 applyFlipOffset(s32 worldCoord, s32 offset, u8 flip)
{
  s32 result = worldCoord - offset;
  if (flip)
    result = worldCoord + offset;
  return result;
}

inline static s32 calcHalfOffset(s16 pos, u8 half)
{
  return (pos << 8) + (half << 7);
}

/**
 * Draws a level object by projecting its world position to screen space.
 * Applies the object's sprite offset (with flip), subtracts camera position,
 * scales by camera zoom, then calls the sprite draw method.
 */
void drawLevelObject(u8 *obj)
{
  Vec2 scale;
  Vec2 pos;
  Vec2 *pScale;
  s32 offsetX;
  s32 offsetY;
  SpriteObject *sprite;
  SpriteOffset *spriteOffset;
  s32 worldCoord;
  if ((*((u8 *) (obj + 0x1C8))) != 0)
  {
    return;
    if (1)
    {
    }
  }
  pScale = &scale;
  spriteOffset = (SpriteOffset *) (obj + 0x170);
  offsetX = calcHalfOffset(spriteOffset->x, spriteOffset->hx);
  offsetY = calcHalfOffset(spriteOffset->y, spriteOffset->hy);
  {
    Vec2 zero = {0, 0};
    pos = zero;
  }
  worldCoord = *((s32 *) (obj + 0x178));
  worldCoord -= getCameraLeft(gCamera);
  pos.x = applyFlipOffset(worldCoord, offsetX, (*((SpriteObject **) (obj + 0x1C0)))->flipX);
  worldCoord = *((s32 *) (obj + 0x17C));
  worldCoord -= getCameraTop(gCamera);
  sprite = *((SpriteObject **) (obj + 0x1C0));
  pos.y = applyFlipOffset(worldCoord, offsetY, sprite->flipY);
  pos.x >>= 8;
  pos.y >>= 8;
  scale.x = gCamera->sx;
  scale.y = gCamera->sy;
  pos.x = (pos.x * scale.y) >> 8;
  pos.y = (pos.y * scale.y) >> 8;
  sprite->vt->draw(((u8 *) sprite) + sprite->vt->thisOfs, &pos, pScale, pScale, *((s32 *) (obj + 0x1CC)));
}
