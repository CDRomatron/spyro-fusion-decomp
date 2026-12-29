extern s32 getScriptProgress(u32);
extern void sub_08005EFC(u32, s32);
extern u32 gScriptController;

void sub_0802E16C(s32 arg0) {
    u32 p = (u32)&gScriptController;
    if (getScriptProgress(p) > 0x514) {
        sub_08005EFC(p, 2);
        return;
    }
    if (getScriptProgress(p) <= 0x2BB) {
        sub_08005EFC(p, 3);
        return;
    }
    if (getScriptProgress(p) > 0x2BC && getScriptProgress(p) <= 0x513) {
        sub_08005EFC(p, 1);
    }
}
