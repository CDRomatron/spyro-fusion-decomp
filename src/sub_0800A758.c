s32 getMessageById(s32);
void memcpy(void *, void *, s32);
void memset(void *, s32, s32);
void removeObject(void *);
void sendGameMessage(void *);
s32 sub_08036540(void);
typedef struct { s32 x; s32 y; s32 z; } Info12;
void sub_0800A758(u8 *arg0)
{
  Info12 new_var[4];
  Info12 *p;
  if (((arg0[0x15C] << 0x1F) == 0) && ((sub_08036540() << 0x18) == 0))
  {
    if (arg0[0x1C0] != 0)
    {
      p = &new_var[2];
      memset(p, 0, 0xC);
      new_var[2].y = 4;
      new_var[2].z = getMessageById(*((s32 *) (arg0 + 0x164)));
      memcpy(&new_var[1], p, 0xC);
      memcpy(&new_var[0], &new_var[1], 0xC);
      sendGameMessage(&new_var[0]);
    }
    else
    {
      p = &new_var[2];
      memset(&new_var[3], 0, 0xC);
      new_var[3].y = 5;
      new_var[3].z = getMessageById(*((s32 *) (arg0 + 0x164)));
      memcpy(&new_var[0], &new_var[3], 0xC);
      memcpy(p, &new_var[0], 0xC);
      sendGameMessage(p);
    }
    removeObject(arg0);
  }
}
