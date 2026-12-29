extern u8 D_02004D78[];
void initLevelIconObject(u8 *o, s32 a1, s32 a2, s32 a3, s32 p4, s32 p5, s32 z, s32 p6);

void *sub_08028468(u8 *o, s32 a1, s32 a2, s32 a3, s32 p4, s32 p5, s32 p6)
{
    initLevelIconObject(o, a1, a2, a3, p4, p5, 0, p6);
    *(void **)o = D_02004D78;
    *(s32 *)(o + 0x1E4) = 0;
    *(s32 *)(o + 0x1E0) = p5;
    *(s32 *)(o + 0x1DC) = p6;
    o[0x1EC] = 1;
    *(s32 *)(o + 0x1A4) = p4;
    return o;
}

typedef struct { s32 a; s32 type; } Sub1A0;
typedef struct { s32 a; s32 b; void *p; } Args5F8;
void sendGameMessage(Args5F8 *);
u8 sub_0800DC88(u8 *, u8 *);
void sub_0801FE98(u8 *, u8 *);
u8 sub_0802840C(u8 *o, u8 *other)
{
    u8 r = 0;
    Sub1A0 *s = (Sub1A0 *)(o + 0x1A0);
    if (s->type == 0x1B) {
        Args5F8 a;
        a.a = 2;
        a.b = 2;
        a.p = o + 0x1DC;
        sendGameMessage(&a);
    }
    if (*(s32 *)(other + 0x168) == 0) {
        o[0x1F0] = 1;
        r = sub_0800DC88(o, other);
        if (r)
            sub_0801FE98(other, o);
    }
    return r;
}

void sub_08000278(void *arg0, s32 arg1);
void updateLevelObject(void *arg0);
struct Flags15C { u8 b0:4; u8 b4:1; u8 b5:3; };
void sub_080283CC(u8 *arg0)
{
  u8 *temp_r2;
  u8 *temp_r1;
  arg0[0x1F0] = 0;
  temp_r2 = *((u8 **) (arg0 + 0x1F8));
  if (temp_r2 != NULL)
  {
    temp_r1 = *((u8 **) temp_r2);
    sub_08000278(temp_r2 + *((s16 *) (temp_r1 + 0x10)), *((s32 *) (temp_r1 + 0x14)));
  }
  updateLevelObject(arg0);
  ((struct Flags15C *)(arg0 + 0x15C))->b4 = 0;
}

s32 sub_08028380(u8 *o)
{
    Sub1A0 *s = (Sub1A0 *)(o + 0x1A0);
    s32 r = 0;
    if (s->type == 0x1B)
        r = 1;
    return r;
}
