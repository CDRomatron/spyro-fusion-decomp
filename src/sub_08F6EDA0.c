typedef struct { s32 x; s32 y; } Vec2;
typedef struct { u8 b[0x38]; } Sprite;
extern Vec2 D_0200E4C8[];
extern u8 D_0200E4E8[];
extern s32 D_0200E4F0[];
extern s32 D_030006A8[];
extern u8 D_030015C4[];
extern u8 D_03002368[];
extern s32 D_03003110[];
s32 sub_08F6D658(s32, s32);
s32 sub_08F6EB24(void *);
s32 sub_08F6EB28(void *, s32);
void sub_08F7012C(Sprite *, s32);
void sub_08F7065C(Sprite *, Vec2 *, void *, void *, s32);
void sub_08F7070C(Sprite *, u8);
void sub_08F70730(Sprite *, u8);
void sub_08F73F70(Sprite *, s32);
void sub_08F78E54(Sprite *, s32);
void sub_08F6EDA0(void *arg0)
{
  Sprite a;
  Sprite b;
  Vec2 p2;
  Vec2 p;
  s32 i;
  for (i = 0; i < sub_08F6EB24(D_03002368); i++)
  {
    p = *(Vec2 *)(i * 8 + (u8 *)D_0200E4C8);
    sub_08F7012C(&a, D_0200E4F0[sub_08F6EB28(D_03002368, i)]);
    sub_08F73F70(&a, sub_08F6D658(D_03003110[i], 1));
    p2 = p;
    if (i <= 1)
      p2.y -= 3;
    sub_08F7065C(&a, &p2, D_030015C4, D_030015C4, 0);
    sub_08F7012C(&b, D_030006A8[i]);
    sub_08F7070C(&b, D_0200E4E8[i * 2]);
    sub_08F70730(&b, (0, D_0200E4E8)[i * 2 + 1]);
    sub_08F7065C(&b, &p, D_030015C4, D_030015C4, 0);
    sub_08F78E54(&b, 2);
    sub_08F78E54(&a, 2);
  }
}
