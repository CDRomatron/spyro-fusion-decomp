
struct FlashInfo { u32 f0; u16 sectorCount; };
extern struct FlashInfo *D_0200AEC0;
void sub_0803B030(u16 sectorNum, u16 *dst);

u16 VerifyEepromDword(u16 sectorNum, u16 *src)
{
    u16 result = 0;
    u16 buf[4];
    u16 *p;
    u8 i;

    if (sectorNum >= D_0200AEC0->sectorCount)
        return 0x80FF;
    sub_0803B030(sectorNum, buf);
    p = buf;
    for (i = 0; i < 4; i++)
    {
        if (*src++ != *p++)
        {
            result = 0x8000;
            break;
        }
    }
    return result;
}
