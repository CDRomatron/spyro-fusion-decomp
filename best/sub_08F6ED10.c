s32 sub_08F6EB24(void *);
s32 sub_08F6EB70(void *, s32);
u32 sub_08F6F814(s32, void *);
void sub_08F6F914(void *, void *, void *, s32);
void sub_08F76120(void *, void *, s32);
extern u8 D_0200E4C4[], D_0200E4C8[], D_0200E4E8[];

typedef struct { s32 a; s32 b; } Pair;
void sub_08F6ED10(void) {
    u8 sp0[0x20];
    Pair p;
    s32 i = 0;
    while (i < sub_08F6EB24((void *)0x03002368)) {
        sub_08F76120(sp0, D_0200E4C4, sub_08F6EB70((void *)0x03002368, i));
        {
            s32 *src = (s32 *)(D_0200E4C8 + i * 8);
            s32 x = src[0];
            s32 y = src[1];
            p.a = x;
            p.b = y;
        }
        {
            u8 flag = *(u8 *)(D_0200E4E8 + 1 + i * 2);
            i++;
            if (flag) p.b += 0x12; else p.b -= 0x1A;
        }
        {
            u32 v = sub_08F6F814((s32)0x03002544, sp0);
            p.a -= (s32)(v + (v >> 31)) >> 1;
        }
        sub_08F6F914((void *)0x03002544, sp0, &p, 0);
    }
}
