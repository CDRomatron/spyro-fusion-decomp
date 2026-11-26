extern void *sub_08036DBC(s32);
extern s32 sub_08028E1C(void *, s32);
extern s32 sub_08025F10(void *, s32);
extern s32 sub_080217BC(void *, s32);
extern s32 sub_0802D8B0(void *, s32);
extern s32 sub_08016BF4(void *, s32);
extern s32 sub_0800B5A4(void *, s32);
extern s32 sub_0802231C(void *, s32);
extern s32 sub_080175B8(void *, s32);
extern s32 sub_0802E608(void *, s32);
extern s32 sub_08025EDC(void *, s32);
extern s32 sub_08008DC8(void *, s32);
extern s32 sub_0800A844(void *, s32);
extern s32 sub_0800B45C(void *, s32);
extern s32 sub_08018628(void *, s32);
extern s32 sub_08030A70(void *, s32);
extern s32 sub_0800477C(void *, s32);
extern s32 pad_08025F24(void *, s32);
extern s32 sub_0801A68C(void *, s32);
extern s32 sub_0802A390(void *, s32);
extern s32 sub_08028300(void *, s32);
extern s32 sub_08005F3C(void *, s32);
extern s32 sub_08009B88(void *, s32);
extern s32 sub_0800A6E0(void *, s32);
extern s32 sub_080034B0(void *, s32);
s32 sub_08012A9C(u8 *a)
{
  s32 ret = 0;
  switch (*((s32 *) (a + 8)))
  {
    case 0:
    case 14:
    case 18:
      ret = sub_08028E1C(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 25:
      ret = sub_08025F10(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 1:
      ret = sub_080217BC(sub_08036DBC(0x78), *((s32 *) (a + 4)));
      break;
    case 2:
      ret = sub_0802D8B0(sub_08036DBC(0x78), *((s32 *) (a + 4)));
      break;
    case 3:
      ret = sub_08016BF4(sub_08036DBC(0x78), *((s32 *) (a + 4)));
      break;
    case 4:
      ret = sub_0800B5A4(sub_08036DBC(0x78), *((s32 *) (a + 4)));
      break;
    case 5:
      ret = sub_0802231C(sub_08036DBC(0x78), *((s32 *) (a + 4)));
      break;
    case 6:
      ret = sub_080175B8(sub_08036DBC(0x78), *((s32 *) (a + 4)));
      break;
    case 9:
      ret = sub_0802E608(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 26:
      ret = sub_08025EDC(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 10:
      ret = sub_08008DC8(sub_08036DBC(0x19C), *((s32 *) (a + 4)));
      break;
    case 11:
      ret = sub_0800A844(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 16:
      ret = sub_0800B45C(sub_08036DBC(0x58), *((s32 *) (a + 4)));
      break;
    case 12:
      ret = sub_08018628(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 13:
      ret = sub_08030A70(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 7:
    case 8:
      ret = sub_0800477C(sub_08036DBC(0x48), *((s32 *) (a + 4)));
      break;
    case 19:
      ret = pad_08025F24(sub_08036DBC(0x7C), *((s32 *) (a + 4)));
      break;
    case 20:
      ret = sub_0801A68C(sub_08036DBC(0x7C), *((s32 *) (a + 4)));
      break;
    case 21:
      ret = sub_0802A390(sub_08036DBC(0x88), *((s32 *) (a + 4)));
      break;
    case 22:
      ret = sub_08028300(sub_08036DBC(0x54), *((s32 *) (a + 4)));
      break;
    case 23:
      ret = sub_08005F3C(sub_08036DBC(0x84), *((s32 *) (a + 4)));
      break;
    case 24:
      ret = sub_08009B88(sub_08036DBC(0x74), *((s32 *) (a + 4)));
      break;
    case 17:
      ret = sub_0800A6E0(sub_08036DBC(0x40), *((s32 *) (a + 4)));
      break;
    case 15:
      ret = sub_080034B0(sub_08036DBC(0x44), *((s32 *) (a + 4)));
      break;
  }
  return ret;
}
