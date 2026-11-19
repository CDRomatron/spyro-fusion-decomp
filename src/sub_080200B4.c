void sub_0801FFB8(void *);
void sub_0801FFEC(void *);
void sub_08020024(void *);
void sub_080200B4(void *o)
{
  u8 *new_var;
  new_var = ((u8 *) o) + 0x1E4;
  switch (*((u32 *) new_var))
  {
    case 3:

    case 4:

    case 11:
      sub_08020024(o);
      sub_0801FFB8(o);
      sub_0801FFEC(o);
      break;

    case 0:

    case 1:

    case 2:
      sub_0801FFB8(o);
      break;

    default:
      break;

  }

}

