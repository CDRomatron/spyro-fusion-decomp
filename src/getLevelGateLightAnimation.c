extern u8 gGateLight0UnlitAnim[];
extern u8 gGateLight1UnlitAnim[];
extern u8 gGateLight2UnlitAnim[];
extern u8 gGateLight3UnlitAnim[];
extern u8 gGateLight4UnlitAnim[];
extern u8 gGateLight1LitAnim[];
extern u8 gGateLight2LitAnim[];
extern u8 gGateLight3LitAnim[];
extern u8 gGateLight4LitAnim[];
extern u8 gGateLight0LitAnim[];
void *getLevelGateLightAnimation(void *a0, u32 idx, u8 flag)
{
  void *r = NULL;
  switch (idx)
  {
    case 0:
      r = gGateLight0UnlitAnim;
      if (flag)
    {
      r = gGateLight0LitAnim;
    }
      break;

    case 1:
      r = gGateLight1UnlitAnim;
      if (flag)
    {
      r = gGateLight1LitAnim;
    }
      break;

    case 2:
      r = gGateLight2UnlitAnim;
      if (flag)
    {
      r = gGateLight2LitAnim;
    }
      break;

    case 3:
      r = gGateLight3UnlitAnim;
      if ((short) flag)
    {
      r = gGateLight3LitAnim;
    }
      break;

    case 4:
      r = gGateLight4UnlitAnim;
      if (flag)
    {
      r = gGateLight4LitAnim;
    }
      break;

  }

  return r;
}

