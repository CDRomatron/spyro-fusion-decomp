typedef struct { s32 f0, f1, f2, f3, f4, f5, f6, f7, f8; } Copy;
typedef struct { s32 a, b; } Pair;
typedef struct { Copy c; u8 *next; Pair ab; u8 *d; } Frame;
typedef struct { s32 p0, p4, v8; } Ptr1C;
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18; Ptr1C *p1C; s32 f20, f24; } O;

u32 sub_08F72280(void *, u8 *, u8 **, Copy *);
void sub_08F6EF5C(Pair *, void *);
u8 sub_08F721AC(void *, u8 **, void *);
s32 sub_08F72378(void *, u8 *, u8 *);

u8 *sub_08F723F0(O *o, u8 *p) {
  Frame fr;
  u32 r5;
  s32 val;
  u8 *q;
  goto cond;
body:
  q = (u8 *)o + 4;
  fr.c = *(Copy *)q;
  r5 = sub_08F72280(o, p, &fr.next, &fr.c);
  o->f24 = fr.c.f8;
  switch (fr.c.f8) {
    case 2: {
      Pair ab;
      sub_08F6EF5C(&fr.ab, (u8 *)o + 0xC);
      ab = fr.ab;
      o->f04 = ab.a - (((s32)(r5 + (r5 >> 31))) >> 1);
      goto after;
    }
    case 0:
      val = o->f0C;
      goto store;
    case 1:
      val = o->f0C + o->f14 - r5;
store:
      o->f04 = val;
      break;
    default:
      goto after;
  }
after:
  fr.d = (u8 *)0x0200E75C;
  switch (*fr.next) {
    case 0:
      sub_08F72378(o, p, fr.next);
      p = fr.next;
      break;
    case 0xC:
      sub_08F72378(o, p, fr.next);
      o->f08 = ((O *)((u8 *)o + 0xC))->f04 + ((O *)((u8 *)o + 0xC))->f0C;
      p = fr.next + 1;
      break;
    default:
      sub_08F72378(o, p, fr.next);
      sub_08F721AC(o, &fr.d, q);
      p = fr.next + 1;
      break;
  }
cond:
  if ((*p != 0) && ((o->f08 + o->p1C->v8) < (((O *)((u8 *)o + 0xC))->f04 + ((O *)((u8 *)o + 0xC))->f0C))) goto body;
  return p;
}
