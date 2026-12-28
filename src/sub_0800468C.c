typedef struct { s32 x, y; } Pt8;
extern s32 D_0803C978[];
extern Pt8 D_0803C98C[];
void *sub_08036DBC(s32);
extern void *sub_080038E0(void *, s32, s32, u8);
void *sub_080221E4(void *, s32, s32, s32);
void sub_08012028(void *, s32);
void *sub_08014F20(void);
s32 sub_08014E08(void);
s32 sub_08014E0C(void);

void sub_0800468C(u8 *o)
{
    s32 i = 0;
    s32 *tbl = D_0803C978;
    Pt8 *p = D_0803C98C;
    while (sub_08014F20(), i < tbl[sub_08014E0C()]) {
        (*(s32 *)(o + 0x40))++;
        sub_08014F20();
        if (sub_08014E08() == 14)
            sub_08012028(sub_080038E0(sub_08036DBC(0x214), p->x, p->y, 1), 7);
        else
            sub_08012028(sub_080221E4(sub_08036DBC(0x214), p->x, p->y, 1), 7);
        p++;
        i++;
    }
}
