typedef struct { s32 a; s32 b; u8 c; } Elem12;
struct Tbl { u8 pad[0x14]; Elem12 *items; };
struct Obj {
  u8 pad[0x27C];
  s32 x27C;
  struct Tbl *x280;
  u8 pad2[0xC];
  s32 x290;
  s32 pad3;
  s32 state;
};
unsigned int sub_0803BC14(void *, void *, s32);

static inline void Load(struct Obj *o, Elem12 *e) {
  *e = o->x280->items[o->x290];
}

static inline void GetElem(struct Obj *o, Elem12 *e) {
  Load(o, e);
  sub_0803BC14(e, e, 12);
}

void sub_08009568(struct Obj *o) {
  s32 flag;
  Elem12 e0, e1, e2;
  if (o->state == 1) return;
  if (o->state == 0) {
    s32 *pk;
    flag = 0;
    pk = &o->x27C;
    GetElem(o, &e0);
    if (*pk < e0.b) flag = 1;
    if (flag) {
      *pk = *pk + 1;
    } else {
      Elem12 *p;
      Load(o, &e1);
      p = &e1;
      sub_0803BC14(p, p, 12);
      if (p->c) {
        Elem12 *q;
        Load(o, &e2);
        q = &e2;
        sub_0803BC14(q, q, 12);
        *pk = e2.a;
      }
    }
  } else {
    s32 *pk;
    flag = 0;
    pk = &o->x27C;
    GetElem(o, &e0);
    if (*pk > e0.a) flag = 1;
    if (flag) {
      *pk = *pk - 1;
    } else {
      Elem12 *p;
      Load(o, &e1);
      p = &e1;
      sub_0803BC14(p, p, 12);
      if (p->c) {
        Elem12 *q;
        Load(o, &e2);
        q = &e2;
        sub_0803BC14(q, q, 12);
        *pk = ((s32 *)&e2)[1];
      }
    }
  }
}
