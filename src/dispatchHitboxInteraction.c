s32 sub_0800027C(void *a, void *b, s32 c);
struct Obj;
void sub_0800C8FC(struct Obj *o, struct Obj *p);
void sub_0802FDA0(struct Obj *o, s32 a, u8 *out);
struct S1A0 { s32 f0; s32 f4; };
struct Obj {
  u8 *vt;
  u8 pad4[0xB4];
  u8 fB8[0x15C - 0xB8];
  u8 f15C;
  u8 f15D;
  u8 pad15E[0x1A0 - 0x15E];
  struct S1A0 f1A0;
  u8 pad1A8[0x1C0 - 0x1A8];
  u8 *f1C0;
};
inline static s32 CallObj(struct Obj *p, u8 *out)
{
  u8 *vt = p->vt + 0x50;
  return sub_0800027C(((u8 *) p) + (*((s16 *) vt)), out, *((s32 *) (vt + 4)));
}
inline static void CallV(struct Obj *o, void *a)
{
  u8 *vt = o->vt + 0x60;
  sub_0800027C(((u8 *) o) + (*((s16 *) vt)), a, *((s32 *) (vt + 4)));
}
/**
 * Tests this object's hitboxes against a target and dispatches the matching
 * hit callbacks. Uses the object's frame hitbox data when available, otherwise
 * falls back to the default bounds check, then notifies the target if needed.
 */
void dispatchHitboxInteraction(struct Obj *self, struct Obj *target)
{
  u8 hitRect[16];
  s32 hitboxCount;
  s32 hitboxData;
  char stride;
  s32 remainder;
  s32 shouldNotify;
  u8 *hitbox;
  u8 *vtEntry;
  u8 flags;
  if (((struct S1A0 *)((u8 *)self + 0x1A0))->f4 == 0) { goto end; }
  stride = 2;
  flags = self->f15C;
  if (((s32) (flags << 27)) < 0) { goto end; }
  if (((s32) (flags << 28)) >= 0) { goto c8fc; }
  {
    u8 *frameData = self->f1C0;
    s32 frameIndex = *((s32 *) (frameData + 0xC));
    u8 *frameTable = *((u8 **) (frameData + 8));
    u8 *frameSet = *((u8 **) frameTable);
    s32 frameBase = *((s32 *) (frameTable + 4));
    s32 frameEntryOffset = (frameIndex * stride) + frameBase;
    s32 hitboxIndex = *((u16 *) frameEntryOffset);
    hitbox = ((u8 *) (*((s32 *) (frameSet + 4)))) + (hitboxIndex * 0x2C);
    hitboxData = *((s32 *) (hitbox + 0x1C));
    hitboxCount = *((u8 *) ((*((s32 *) (hitbox + 0x14))) + 1));
  }
  if (hitboxCount == 0) { goto end; }
  remainder = (0 - hitboxCount) & 3;
  if (remainder == 0) { goto loop4; }
  if (remainder >= stride + 1) { goto case3; }
  if (remainder >= stride) { goto case2; }
  sub_0802FDA0(self, hitboxData, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  hitboxData += 8;
  hitboxCount -= 1;
  case2:
  sub_0802FDA0(self, hitboxData, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  hitboxData += 8;
  hitboxCount -= 1;
  case3:
  sub_0802FDA0(self, hitboxData, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  hitboxData += 8;
  hitboxCount -= 1;
  if (hitboxCount == 0) { goto end; }
  loop4:
  do {
  sub_0802FDA0(self, hitboxData, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  sub_0802FDA0(self, hitboxData + 8, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  sub_0802FDA0(self, hitboxData + 0x10, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  sub_0802FDA0(self, hitboxData + 0x18, hitRect);
  if (((u8) CallObj(target, hitRect)) != 0) { goto fail; }
  hitboxData += 0x20;
  hitboxCount -= 4;
  } while (hitboxCount != 0);
  goto end;
  fail:
  CallV(self, target);
  goto end;
  c8fc:
  sub_0800C8FC(self, target);
  end:
  if (((s32) (((s32) self->f15C) << 29)) < 0)
  {
    shouldNotify = 0;
    flags = target->f15D;
    if (((((s32) (flags << 31)) != 0) || (((s32) (flags << 30)) < 0)) || (((s32) (flags << 29)) < 0))
    {
      shouldNotify = 1;
    }
    if (shouldNotify != 0)
    {
      vtEntry = target->vt + 0x38;
      sub_0800027C(((u8 *) target) + (*((s16 *) vtEntry)), self->fB8, *((s32 *) (vtEntry + 4)));
    }
  }
}
