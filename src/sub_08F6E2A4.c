void sub_08F7065C(void *, void *, s32, s32, s32);
void sub_08F7012C(void *, s32);
void sub_08F6F914(s32, s32, s32 *, s32);
void sub_08F78E54(void *, s32);
s32 sub_08F6F814(s32, s32);
s32 sub_08F755B4(void *);
s32 sub_08F6EB1C(void *);
s32 sub_08F6EB7C(void *);
void sub_08F6E8EC(void *);
void sub_08F716DC(void *);
extern u8 D_030006C8;
extern s32 D_0200E4A4[2];
extern u8 D_030015C4;
extern s32 D_03002368, D_0200FA20, D_03002544, D_030006B8[];
struct A6E { u8 b00[0x48]; s32 f48; u8 b4C[0x38]; u8 f84; };
typedef struct { s32 a, b; } Pair;
struct Frame6E { u8 b4[0x38]; s32 p3C[2]; s32 p44[2]; };

void sub_08F6E2A4(struct A6E *arg0) {
    struct Frame6E f;
    u8 *p84;
    void *snd, *mgr, *p8;
    s32 *p44;
    u8 flag1, flag2;
    s32 r, v, c;
    p84 = &arg0->f84;
    if (*p84 == 0) {
        flag1 = D_030006C8;
        if (flag1 == 0) {
            *(Pair *)f.p3C = *(Pair *)D_0200E4A4;
            sub_08F7065C(p84, f.p3C, (s32)&D_030015C4, (s32)&D_030015C4, flag1);
        }
    }
    snd = &D_03002368;
    r = sub_08F6EB7C(snd);
    if (r != -1 && arg0->f48 <= 0xEF) {
        flag2 = D_030006C8;
        if (flag2 == 0) {
            p8 = (void *)sub_08F755B4(&D_0200FA20);
            mgr = &D_03002544;
            v = sub_08F6F814((s32)mgr, (s32)p8) + 0x10;
            {
                Pair z = {0, 0};
                *(Pair *)f.p44 = z;
            }
            f.p44[0] = 0x78 - v / 2;
            c = 0x50;
            p44 = f.p44;
            p44[1] = c;
            sub_08F7012C(f.b4, D_030006B8[sub_08F6EB7C(snd)]);
            sub_08F7065C(f.b4, p44, (s32)&D_030015C4, (s32)&D_030015C4, flag2);
            p44[0] += 0x10;
            p44[1] -= 4;
            sub_08F6F914((s32)mgr, (s32)p8, p44, 0);
            sub_08F78E54(f.b4, 2);
        }
    }
    sub_08F716DC(arg0);
    if (sub_08F6EB1C(&D_03002368) <= 0xB3) sub_08F6E8EC(arg0);
}
