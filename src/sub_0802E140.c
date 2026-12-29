extern u32 gScriptController;
extern void setScriptState(u32, s32);
extern u8 handleDefaultMessage(u32);

u8 sub_0802E140(u32 a, s32 *p) {
    u8 r = 0;
    if (p[1] == 0x1C) {
        setScriptState((u32)&gScriptController, 6);
    } else {
        r = handleDefaultMessage(a);
    }
    return r;
}
