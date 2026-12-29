typedef struct { u32 a:2; u32 b:3; u32 c:4; u32 rest:23; } Flags;
typedef struct { s32 a, b, c; } Msg;
typedef struct { s32 unk0; void **items; s32 unk8; s32 count; } List;
Flags *getBallFlags(void *a);
void sub_08F6DBD8(void *a);
void sub_08F7180C(Msg *p);
s32 sub_08F72C40(void *a);
u32 sub_08F72C44(void *a);
s32 sub_08F73B40(void);
void sub_08F73D9C(s32 a, void *b, s32 c);
s32 mpGetObjectType(void *a);
extern u8 D_0201024C[];
extern Msg D_0200E4AC;

void sub_08F6E6B8(u8 *this, void *arg1)
{
  s32 i;
  List *l;
  if (*(u16 *)getBallFlags(arg1) & 0x1E0)
    return;
  if ((*(u8 *)getBallFlags(arg1) & 0x1C) == 0x1C)
    return;
  i = 0;
  if (i < ((List *)(this + 0x30))->count)
  {
  loop:
    l = (List *)(this + 0x30);
    {
      void *item = l->items[i];
      if (mpGetObjectType(item) == 1)
      {
        u32 v = sub_08F72C44(item);
        if (v == getBallFlags(arg1)->b)
        {
          Msg m;
          sub_08F73D9C(sub_08F73B40(), D_0201024C, 0x100);
          m = D_0200E4AC;
          m.c = sub_08F72C40(item);
          sub_08F7180C(&m);
          goto done;
        }
      }
    }
    i++;
    if (i < l->count)
      goto loop;
  }
done:
  sub_08F6DBD8(arg1);
}
