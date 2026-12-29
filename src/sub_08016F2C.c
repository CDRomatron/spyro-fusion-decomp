extern u32 gScriptController;
extern void setScriptState(u32, s32);
extern u8 handleDefaultMessage(u32, s32 *);

u8 sub_08016F2C(u32 a, s32 *p) {
    u8 r = 0;
    switch (p[1]) {
    case 0x26:
        break;
    case 0x3F:
        setScriptState((u32)&gScriptController, 6);
        r = 1;
        break;
    default:
        r = handleDefaultMessage(a, p);
        break;
    }
    return r;
}
