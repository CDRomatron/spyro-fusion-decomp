typedef struct 
{
  u32 key;
  s32 val;
  s32 left;
  s32 right;
} TNode;
typedef struct 
{
  s32 *list;
  s32 unk4;
  s32 count;
} FreeList;
typedef struct 
{
  TNode nodes[16];
  s32 count;
  FreeList free;
} Tree;
extern void loadPaletteSlotColors(Tree *, s32, u32);
s32 getObjPaletteSlot(Tree *t, u32 key)
{
  s32 i;
  s32 r;
  s32 *p;
  i = 0;
  while (i < t->count)
  {
    s32 off = i << 4;
    if (key == (*((u32 *) (((u8 *) t) + off))))
    {
      r = t->nodes[i].val;
      goto found;
    }
    if (key < (*((u32 *) (((u8 *) t) + off))))
    {
      s32 base = (s32) (&t->nodes->left);
      s32 o2 = off;
      off = base;
      off = off + o2;
    }
    else
    {
      s32 base = (s32) (&t->nodes->right);
      s32 o2 = off;
      off = base + o2;
    }
    p = (s32 *) off;
    if ((*p) == 0)
    {
      *p = t->count;
      break;
    }
    i = *p;
  }

  r = -1;
  found:
  if (r == (-1))
  {
    if (t->count < 16)
    {
      TNode *nd;
      s32 v;
      FreeList *f = &t->free;
      if (f->count > 0)
      {
        v = f->list[--f->count];
      }
      else
      {
        v = 0;
      }
      r = v;
      nd = &t->nodes[t->count++];
      nd->key = key;
      nd->val = r;
      nd->left = 0;
      nd->right = 0;
      loadPaletteSlotColors(t, r, key);
    }
    else
    {
      r = 0;
    }
  }

  return r;
}

