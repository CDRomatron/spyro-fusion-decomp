typedef struct 
{
  s32 a;
  u32 key;
} SortItem;
void sub_0803C360(SortItem **first, SortItem **last, int z);
void sub_0803C3D8(SortItem **first, SortItem **last)
{
  SortItem **i;
  SortItem **plast;
  SortItem **next;
  SortItem *val;
  SortItem *tmp;
  short less;
  u32 ka;
  u32 kb;
  if ((last - first) > 16)
  {
    i = first + 16;
 do { sub_0803C360(first, i, 0); if (i == last) { return; } do { plast = i; val = *i; next = i - 1; i++; for (;;) { tmp = *next; ka = *((volatile u32 *) (&val->key)); kb = *((volatile u32 *) (&tmp->key)); less = 0; if (ka < kb) { less = 1; } if (less == 0) { break; } *plast = tmp; plast = next; next = plast - 1; } *plast = val; } while (i != last); } while (0);
  }
  else
  {
    sub_0803C360(first, last, 0);
  }
}
