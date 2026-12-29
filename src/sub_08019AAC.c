void sub_0801990C(void *, u8);
s32 sub_080198C8(void *);
void playSpriteAnimation(void *, s32, s32);
extern u8 D_08262C38[];
void sub_08019AAC(u8 *arg0, u8 arg1) {
    s32 var_r4;
    u8 *p;
    sub_0801990C(arg0, arg1);
    if (arg1 != 0) var_r4 = *(s32 *)(*(u8 **)(arg0 + 0x138) + 0xC);
    else var_r4 = *(s32 *)(*(u8 **)(arg0 + 0x138) + 8);
    if ((sub_080198C8(arg0) << 0x18) == 0) var_r4 = (s32)&D_08262C38;
    p = *(u8 **)(*(u8 **)(arg0 + 0x134) + 0x20);
    if (*(s32 *)(p + 8) != var_r4) playSpriteAnimation(p, var_r4, 0);
}

struct Byte { u8 v; } __attribute__((packed));
void initSpriteLevelObject(void *, s32, s32, u8, struct Byte);
extern u32 D_02002FA8;
void *sub_080170B8(u8 *arg0, s32 arg1, s32 arg2, u32 arg3, struct Byte arg4) {
    initSpriteLevelObject(arg0, arg1, arg2, arg3, arg4);
    *(u32 *)arg0 = (u32)&D_02002FA8;
    return arg0;
}

extern u32 D_02002EE0;
void *sub_08016F58(u8 *arg0, s32 arg1, s32 arg2, u32 arg3, struct Byte arg4) {
    initSpriteLevelObject(arg0, arg1, arg2, arg3, arg4);
    *(u32 *)arg0 = (u32)&D_02002EE0;
    *(u32 *)(arg0 + 0x1E0) = 0x64;
    *(u32 *)(arg0 + 0x1A4) = 0x3E;
    return arg0;
}

void setScriptState(s32, s32);
u32 handleDefaultMessage(void *);
extern u8 gScriptController[];
u8 sub_08016F2C(void *arg0, s32 *arg1) {
    u8 r = 0;
    s32 v = arg1[1];
    if (v != 0x26) {
        if (v == 0x3F) {
            setScriptState((s32)&gScriptController, 6);
            r = 1;
        } else {
            r = handleDefaultMessage(arg0);
        }
    }
    return r;
}
