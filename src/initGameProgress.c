void sub_08001FB4(void *p, s32 v);
void sub_08007520(void *p);
void resetGameProgressDefaults(void *p);
void sub_08014A3C(void *p);
void sub_08014A54(void *p);
typedef struct { u8 pad[0x34]; s32 grid[5][18]; } Mgr;

void *initGameProgress(u8 *s) {
    s32 i, j;
    sub_08001FB4(s + 0xC, 0xA0);
    sub_08007520(s + 0x19C);
    *(s32 *)(s + 0x30) = 0; *(s32 *)(s + 0x14) = 0; *(s32 *)(s + 0x18) = 0;
    *(s32 *)(s + 0x28) = 0; *(s32 *)(s + 0x2C) = 0;
    sub_08014A54(s); sub_08014A3C(s);
    for (i = 0; i < 5; i++)
        for (j = 0; j < 18; j++)
            ((Mgr *)s)->grid[i][j] = 0;
    *(s32 *)(s + 0x1E4) = 0;
    resetGameProgressDefaults(s);
    return s;
}
