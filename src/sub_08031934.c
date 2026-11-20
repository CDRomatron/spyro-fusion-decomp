/* identical to sub_08F75428 (matched), with its names changed by decompdecomp */
typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
void sub_08031934(s32 mode, Rect *src, Rect *a, Rect *b, s32 d)
{
  s32 new_var[2];
  s32 ax;
  s32 ay;
  s32 bx;
  a->x = src->x + d;
  b->x = (src->x + src->w) - d;
  a->y = src->y + d;
  b->y = (src->y + src->h) - d;
  switch (mode)
  {
    case 0:
      new_var[1] = src->y + src->h;
      b->y = new_var[1];
      a->y = new_var[1];
      break;

    case 1:
      new_var[1] = src->x;
      b->x = new_var[1];
      a->x = new_var[1];
      break;

    case 2:
      new_var[1] = src->y;
      b->y = new_var[1];
      a->y = new_var[1];
      goto swap;

    case 3:
      new_var[1] = src->x + src->w;
      b->x = new_var[1];
      a->x = new_var[1];
      swap:
    ax = a->x;

      ay = a->y;
      bx = b->x;
      new_var[0] = b->y;
      a->x = bx;
      a->y = new_var[0];
      b->x = ax;
      b->y = ay;
      break;

  }

}

