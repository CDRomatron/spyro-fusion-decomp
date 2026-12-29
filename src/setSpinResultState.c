extern u8 sSfxSpinPrize[], sSfxSpinNoPrize[];
s32 getSoundPlayer();
s32 playSound(s32, s32, s32);
s32 getGameProgress();
s32 getCardCollection(s32);
s32 addGems(s32, s32);
s32 hasCard(s32, s32);
s32 addCard(s32, s32);

void setSpinResultState(u8 *o, s32 st) {
    *(s32 *)(o + 0x68) = st;
    switch (st) {
    case 0: case 1: case 2: case 3: case 4: case 8:
        break;
    case 5: {
        s32 t = hasCard(getCardCollection(getGameProgress()), *(s32 *)(o + 0x64));
        if (!(u8)t) {
            addCard(getCardCollection(getGameProgress()), *(s32 *)(o + 0x64));
        }
        goto common;
    }
    case 6:
        addGems(getGameProgress(), *(s32 *)(o + 0x60));
    common:
        playSound(getSoundPlayer(), (s32)&sSfxSpinPrize, 0x100);
        break;
    case 7:
        playSound(getSoundPlayer(), (s32)&sSfxSpinNoPrize, 0x100);
        break;
    }
}
