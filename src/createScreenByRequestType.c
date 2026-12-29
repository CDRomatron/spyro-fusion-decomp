extern void *allocateObject(s32);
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
extern s32 initSpinResultScreen(void *, s32);
extern s32 initSpinOutcomeScreen(void *, s32);
extern s32 initSpinTheWheel(void *, s32);
extern s32 sub_08028300(void *, s32);
extern s32 initCardShop(void *, s32);
extern s32 sub_08009B88(void *, s32);
extern s32 sub_0800A6E0(void *, s32);
extern s32 sub_080034B0(void *, s32);
/**
 * Creates and initializes a screen/object for a spawn request. Uses the request's type field to pick
 * the allocation size and constructor, passes the request's parameter to that constructor, and returns
 * the created object (or 0 if the type is unknown).
 */
s32 createScreenByRequestType(u8 *request)
{
  s32 result = 0;
  switch (*((s32 *) (request + 8)))
  {
    case 0:
    case 14:
    case 18:
      result = sub_08028E1C(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 25:
      result = sub_08025F10(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 1:
      result = sub_080217BC(allocateObject(0x78), *((s32 *) (request + 4)));
      break;
    case 2:
      result = sub_0802D8B0(allocateObject(0x78), *((s32 *) (request + 4)));
      break;
    case 3:
      result = sub_08016BF4(allocateObject(0x78), *((s32 *) (request + 4)));
      break;
    case 4:
      result = sub_0800B5A4(allocateObject(0x78), *((s32 *) (request + 4)));
      break;
    case 5:
      result = sub_0802231C(allocateObject(0x78), *((s32 *) (request + 4)));
      break;
    case 6:
      result = sub_080175B8(allocateObject(0x78), *((s32 *) (request + 4)));
      break;
    case 9:
      result = sub_0802E608(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 26:
      result = sub_08025EDC(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 10:
      result = sub_08008DC8(allocateObject(0x19C), *((s32 *) (request + 4)));
      break;
    case 11:
      result = sub_0800A844(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 16:
      result = sub_0800B45C(allocateObject(0x58), *((s32 *) (request + 4)));
      break;
    case 12:
      result = sub_08018628(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 13:
      result = sub_08030A70(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 7:
    case 8:
      result = sub_0800477C(allocateObject(0x48), *((s32 *) (request + 4)));
      break;
    case 19:
      result = initSpinResultScreen(allocateObject(0x7C), *((s32 *) (request + 4)));
      break;
    case 20:
      result = initSpinOutcomeScreen(allocateObject(0x7C), *((s32 *) (request + 4)));
      break;
    case 21:
      result = initSpinTheWheel(allocateObject(0x88), *((s32 *) (request + 4)));
      break;
    case 22:
      result = sub_08028300(allocateObject(0x54), *((s32 *) (request + 4)));
      break;
    case 23:
      result = initCardShop(allocateObject(0x84), *((s32 *) (request + 4)));
      break;
    case 24:
      result = sub_08009B88(allocateObject(0x74), *((s32 *) (request + 4)));
      break;
    case 17:
      result = sub_0800A6E0(allocateObject(0x40), *((s32 *) (request + 4)));
      break;
    case 15:
      result = sub_080034B0(allocateObject(0x44), *((s32 *) (request + 4)));
      break;
  }
  return result;
}
