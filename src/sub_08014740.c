void sub_08001FB4(void *p, s32 v);
void sub_08007520(void *p);
void resetGameProgressDefaults(void *p);
void sub_08014A3C(void *p);
void sub_08014A54(void *p);
typedef struct { u8 pad0[0xC]; u8 fC[8]; s32 f14, f18; u8 pad1C[0xC]; s32 f28, f2C, f30; s32 grid[5][18]; u8 f19C[0x48]; s32 f1E4; } Mgr;
static inline u8 *Off(void *p, int o) { return (u8 *)p + o; }

void sub_08014740(void) {
    Mgr *s = (Mgr *)0x02006A00;
    s32 i, j;
    s32 *q;
    sub_08001FB4(s->fC, 0xA0);
    sub_08007520(Off(s, 0x19C));
    s->f30 = 0;
    s->f14 = 0;
    s->f18 = 0;
    s->f28 = 0;
    s->f2C = 0;
    sub_08014A54(s);
    sub_08014A3C(s);
    for (i = 0; i < 5; i++)
        for (j = 0; j < 18; j++)
            s->grid[i][j] = 0;
    i = (s32)&s->f1E4;
    *(s32 *)i = 0;
    resetGameProgressDefaults(s);
}
