/* Draft from identical target mpHasRiskedItems, retargeted and judged independently. */
typedef struct 
{
  u8 pad[0x1C];
  s32 arr[15];
  s32 n;
} S58;
u8 sub_08F6EC28(S58 *o)
{
  S58 *p;
  s32 n;
  s32 i;
  p = o;
  do { do { n = o->n; } while (0); } while (0);
 do { if (n <= 1) { goto done; } i = 0; if (i >= n) { goto done; } loop: if (p->arr[i] != (-1)) { return 1; } i++; } while (0);
  if (i < n)
  {
    goto loop;
  }
  done:
  return 0;

}
