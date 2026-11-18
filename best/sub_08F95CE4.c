void sub_08F8EEA0(void *);
void sub_08F8DC88(s32, void *);
extern u8 D_02009051[];
extern u8 D_02009065[];
static inline void SetVCount(u32 line) {
    *(vu32 *)0x04000004 = (*(vu32 *)0x04000004 & 0xFFFF00FF) | (line << 8) | 0x20;
}
void sub_08F95CE4(void) {
    u16 m;
    sub_08F8EEA0(D_02009051);
    sub_08F8DC88(2, D_02009065);
    SetVCount(0x35);
    m = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = m | 4;
}
