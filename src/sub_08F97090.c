/* identical to sub_08F75058 (matched), with its names changed by decompdecomp */
void setMpInterruptHandler(s32, s32);
void sub_08F97090(void) {
    vu16 *ime = (vu16 *)0x04000208;
    u16 imeSave, ieSave;
    u16 z;
    s32 m;
    imeSave = *ime;
    z = 0;
    *ime = z;
    {
        vu16 *ie = (vu16 *)0x04000200;
        ieSave = *ie;
        m = 0x41;
        *ie = ieSave & -m;
        *ime = imeSave;
    }
    setMpInterruptHandler(6, 0);
    {
        vu16 *ie = (vu16 *)0x04000200;
        imeSave = *ime;
        *ime = z;
        ieSave = *ie;
        m = 0x81;
        *ie = ieSave & -m;
        *ime = imeSave;
    }
    setMpInterruptHandler(7, 0);
}
