typedef void (*Fn)(s32);
extern Fn D_020020FC[];
void sub_08F6CF14(u32 a, u32 *h) {
    s32 flag = 0;
    if (a > 0x03007FFF) flag = 1;
    {
        u32 t = (*h >> 4) & 0xF;
        if (t <= 8) D_020020FC[t](flag);
    }
}
