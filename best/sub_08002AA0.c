extern u8 D_082E663C[];
extern u8 D_082E6654[];
extern u8 D_082E666C[];
extern u8 D_082E669C[];
extern u8 D_082E66B4[];
extern u8 D_082E6804[];
extern u8 D_082E681C[];
extern u8 D_082E6834[];
extern u8 D_082E684C[];
extern u8 D_082E68C4[];
void *sub_08002AA0(void *a0, u32 idx, u8 flag)
{
  void *r = NULL;
  switch (idx)
  {
    case 0:
      r = D_082E663C;
      if (flag)
    {
      r = D_082E68C4;
    }
      break;

    case 1:
      r = D_082E6654;
      if (flag)
    {
      r = D_082E6804;
    }
      break;

    case 2:
      r = D_082E666C;
      if (flag)
    {
      r = D_082E681C;
    }
      break;

    case 3:
      r = D_082E669C;
      if ((short) flag)
    {
      r = D_082E6834;
    }
      break;

    case 4:
      r = D_082E66B4;
      if (flag)
    {
      r = D_082E684C;
    }
      break;

  }

  return r;
}

