void sub_08F91FBC(void *, void *, s32, s32, s32);
void sub_08F91A8C(void *, s32);
void sub_08F912AC(s32, s32, s32 *, s32);
void sub_08F9AE60(void *, s32);
s32 sub_08F911AC(s32, s32);
s32 sub_08F9764C(void *);
s32 sub_08F954C0(void *);
s32 sub_08F95534(void *);
void sub_08F95254(void *);
void sub_08F952D8(void *);
void sub_08F937F0(void *);
extern u8 D_030006A0;
extern s32 D_0200E958[2];
extern u8 D_030012EC;
extern s32 D_03002158, D_0200EA28, D_0300228C, D_03000674[];
struct A94 { u8 b00[0xBC]; u8 fBC; u8 bBD[0x3F]; s32 fFC; };
typedef struct { s32 a, b; } Pair;
struct Frame94 { u8 b4[0x38]; s32 p3C[2]; s32 p44[2]; };

void sub_08F94B94(struct A94 *arg0) {
    struct Frame94 f;
    u8 *pBC;
    void *snd, *mgr, *p8;
    s32 *p44;
    u8 flag1, flag2;
    s32 r, v, c;
    pBC = (u8 *)arg0 + 0xBC;
    if (*pBC == 0) {
        flag1 = D_030006A0;
        if (flag1 == 0) {
            *(Pair *)f.p3C = *(Pair *)D_0200E958;
            sub_08F91FBC(pBC, f.p3C, (s32)&D_030012EC, (s32)&D_030012EC, flag1);
        }
    }
    snd = &D_03002158;
    r = sub_08F95534(snd);
    if (r != -1 && arg0->fFC <= 0xEF) {
        flag2 = D_030006A0;
        if (flag2 == 0) {
            p8 = (void *)sub_08F9764C(&D_0200EA28);
            mgr = &D_0300228C;
            v = sub_08F911AC((s32)mgr, (s32)p8) + 0x10;
            {
                Pair z = {0, 0};
                *(Pair *)f.p44 = z;
            }
            f.p44[0] = 0x78 - v / 2;
            c = 0x50;
            p44 = f.p44;
            p44[1] = c;
            sub_08F91A8C(f.b4, D_03000674[sub_08F95534(snd)]);
            sub_08F91FBC(f.b4, p44, (s32)&D_030012EC, (s32)&D_030012EC, flag2);
            p44[0] += 0x10;
            p44[1] -= 4;
            sub_08F912AC((s32)mgr, (s32)p8, p44, 0);
            sub_08F9AE60(f.b4, 2);
        }
    }
    if (sub_08F954C0(&D_03002158) <= 0xB3) sub_08F95254(arg0);
    if (D_030006A0 == 0) sub_08F952D8(arg0);
    sub_08F937F0(arg0);
}
