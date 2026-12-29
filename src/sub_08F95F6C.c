extern s32 D_03002234;
extern u8 D_02023B54[];
extern u8 D_030006EC;
void sub_08F95EF8();
void sub_08F96108();
void gaxCalcWorkMemorySize2();
void sub_08F983EC();
s32 sub_08F987D4();
void sub_08F99340();

typedef struct {
  s32 state;
  s32 f04;
  s32 f08;
  u8 pad0[0x28];
  s32 f34;
  u8 pad1[0x0C];
  u16 f44;
  u16 f46;
  u8 pad2[0x18];
  void *f60;
  s32 f64;
  u8 pad3[4];
  u8 f6C;
} Obj;

void sub_08F95F6C(Obj *o, s32 a) {
    s32 flag = (o->state == 1);
    u8 *p;
    if (flag == 0 || a != o->f04) {
        sub_08F95EF8((u8 *)o);
        p = (u8 *)o + 0x34;
        sub_08F983EC(p);
        o->f6C = 0;
        o->f34 = D_03002234;
        o->f64 = a;
        o->f60 = D_02023B54;
        o->f08 = 0;
        o->f46 = 0;
        o->f44 = 2;
        gaxCalcWorkMemorySize2(p);
        if ((sub_08F987D4(p) << 24) != 0) {
            o->f04 = a;
            sub_08F96108((u8 *)o, 0x100);
            sub_08F99340(-1, *(s32 *)((u8 *)o + 0x10));
            D_030006EC = 1;
            o->state = 1;
        }
    }
}
