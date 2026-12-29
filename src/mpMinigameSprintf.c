void D_08F75F20(void *, s32, s32 *);

void mpSprintf(void *arg0, s32 arg1, ...) {
    D_08F75F20(arg0, arg1, (s32 *)&arg1 + 1);
}

void D_08F97F68(void *, s32, s32 *);

void mpMinigameSprintf(void *arg0, s32 arg1, ...) {
    D_08F97F68(arg0, arg1, (s32 *)&arg1 + 1);
}

struct FlashInfo { u32 f0; u16 sectorCount; };
extern struct FlashInfo *D_0200AEC0;
void sub_0803B030(u16 sectorNum, u16 *dst);

s32 VerifyEepromDword(u16 sectorNum, u16 *src) {
    u16 result = 0;
    u16 buf[4];
    u16 *p;
    u8 i;

    if (sectorNum >= D_0200AEC0->sectorCount)
        return 0x80FF;
    sub_0803B030(sectorNum, buf);
    p = buf;
    for (i = 0; i < 4; i++) {
        if (*src++ != *p++) {
            result = 0x8000;
            break;
        }
    }
    return result;
}
