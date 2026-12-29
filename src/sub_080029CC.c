void func_0803BC14(void *, void *, s32);
void func_0803BCFC(void *, s32, s32);
void sub_080355E8(void *, void *);
void handleDefaultMessage(void *, void *);
void sub_08014DF4(s32, s32);
s32 getGameProgress(void);
void sendGameMessage(s32 *);
void sub_080029CC(void *arg0, void *arg1)
{
  s32 *new_var3;
  s32 v[3];
  s32 u[3];
  int new_var;
  int new_var2;
  s32 t[3];
  new_var3 = (s32 *) (((u8 *) arg1) + 4);
  if ((unsigned short) ((*new_var3) == 0x16))
  {
    sub_08014DF4(getGameProgress(), 1);
    func_0803BCFC(t, 0, 12);
    new_var2 = 1;
    t[new_var2] = 0x25;
    new_var = 2;
    t[new_var] = *((s32 *) (((u8 *) arg0) + 0x1E0));
    func_0803BC14(u, t, 12);
    func_0803BC14(v, u, 12);
    sendGameMessage(v);
  }
  else
  {
    sub_080355E8(arg0, arg1);
  }
  handleDefaultMessage(arg0, arg1);
}

