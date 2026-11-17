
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

void sub_08009568(struct Obj *o) {
  Elem12 e[3];
  s32 *pk; struct Tbl **ptbl; s32 *pidx; s32 flag, v;
  s32 *pstate = &o->state;
  if (*pstate == 1) return;
  if (*pstate == 0) {
    flag = 0; pk = &o->x27C; ptbl = &o->x280; pidx = pstate - 2;
    e[0] = (*ptbl)->items[*pidx];
    sub_0803BC14(&e[0], &e[0], 12);
    if (*pk < e[0].b) flag = 1;
    if (flag) { v = *pk + 1; }
    else {
      e[1] = (*ptbl)->items[*pidx];
      sub_0803BC14(&e[1], &e[1], 12);
      if (e[1].c == 0) return;
      e[2] = (*ptbl)->items[*pidx];
      sub_0803BC14(&e[2], &e[2], 12);
      v = e[2].a; *pk = v; return;
    }
  } else {
    flag = 0; pk = &o->x27C; ptbl = &o->x280; pidx = pstate - 2;
    e[0] = (*ptbl)->items[*pidx];
    sub_0803BC14(&e[0], &e[0], 12);
    if (*pk > e[0].a) flag = 1;
    if (flag) { v = *pk - 1; }
    else {
      e[1] = (*ptbl)->items[*pidx];
      sub_0803BC14(&e[1], &e[1], 12);
      if (e[1].c == 0) return;
      e[2] = (*ptbl)->items[*pidx];
      sub_0803BC14(&e[2], &e[2], 12);
      v = e[2].b; *pk = v; return;
    }
  }
  *pk = v;
}
