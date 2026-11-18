typedef struct { u8 p[4]; u8 flag4; u8 p5[0x0B]; s32 f10; u8 p14[0x18]; s32 f2C; s32 f30[3]; s32 f3C; s32 f40; } Obj;
typedef struct { u8 p[4]; void *s1; void *s2; void *s3; s32 f10; u8 p14[8]; s32 **f1C; } Src;
typedef struct { u8 p[0x16]; u8 flag16; } Sub;
typedef struct { s32 x, y; } Pair;
typedef struct { u8 p[0x44]; s32 f44; s32 f48; } Tail;
extern Pair D_0805E54C, D_0805E554;
s32 sub_0800025C(s32, s32);
void *sub_080012B0(s32, s32, Pair *, s32, void *, s32);
void *sub_08022BF8(s32, s32, Pair *, s32, void *, s32);
void sub_08025164(void *);
void sub_0802E3F8(s32, s32);
s32 sub_0802E434(s32, s32, s32, s32);
void sub_0803175C(s32);
s32 sub_08036DBC(s32);

void sub_08024DB0(Obj *arg0, Src *arg1) {
    Pair pa0, pa1, pa2;
    s32 v18, v1C;
    s32 t0, t0_2, t0_3, t0_4, t0_5, t0_6, t1, t1_2;
    s32 v3, v3_2, v9, v9_2, v10, v4, v0, v5_2;
    void **pp;
    Tail *tl;

    pa2 = D_0805E54C;
    if (arg0->flag4 == 0) {
        sub_0803175C(0);
        t0 = sub_0802E434(sub_08036DBC(0x2020), 0, 0x200, 0x40);
        arg0->f3C = t0;
        sub_0802E3F8(t0, arg1->f1C[0][0] + 4);
        t0_2 = sub_0802E434(sub_08036DBC(0x2020), 2, 0x2F0, 0x20);
        arg0->f40 = t0_2;
        sub_0802E3F8(t0_2, arg1->f1C[0][1] + 4);
        pa0.x = arg1->f10;
        pa0.y = 0x1E;
        arg0->f2C = (s32)sub_080012B0(sub_08036DBC(0x78), 3, &pa2, arg0->f3C, (void *)arg1->f10, 0x1E);
        if (arg1->s3 != NULL) {
            sub_0803175C(2);
            t0_3 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x100, 0x40);
            arg0->f40 = t0_3;
            if (((Sub *)arg1->s3)->flag16 != 0)
                sub_0802E3F8(t0_3, arg1->f1C[0][0] + 4);
            else
                sub_0802E3F8(t0_3, arg1->f1C[0][1] + 4);
            pa0.x = (s32)arg1->s3;
            pa0.y = 0x1C;
            arg0->f30[2] = (s32)sub_08022BF8(sub_08036DBC(0x98), 3, &pa2, arg0->f40, arg1->s3, 0x1C);
            goto tail;
        }
        sub_0803175C(1);
        t0_4 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x400, 0x20);
        arg0->f40 = t0_4;
        sub_0802E3F8(t0_4, arg1->f1C[0][1] + 4);
        v9 = 0;
        pp = (void **)((u8 *)arg1 + 4);
        if (*pp != NULL) {
            t1 = sub_08036DBC(0x78);
            v3 = ((Sub *)*pp)->flag16 != 0 ? arg0->f3C : arg0->f40;
            pa0.x = (s32)*pp;
            pa0.y = v9 + 0x1C;
            arg0->f30[0] = (s32)sub_080012B0(t1, v9, &pa2, v3, *pp, v9 + 0x1C);
        }
        pp++;
        v9 = 1;
        if (*pp != NULL) {
            t1 = sub_08036DBC(0x78);
            v3 = ((Sub *)*pp)->flag16 != 0 ? arg0->f3C : arg0->f40;
            pa0.x = (s32)*pp;
            pa0.y = v9 + 0x1C;
            arg0->f30[1] = (s32)sub_080012B0(t1, v9, &pa2, v3, *pp, v9 + 0x1C);
        }
    } else {
        pa1 = D_0805E554;
        arg0->f3C = t0_5 = sub_0802E434(sub_08036DBC(0x2020), 0, 0x100, 0x40);
        sub_0802E3F8(t0_5, arg1->f1C[0][0] + 4);
        arg0->f2C = (s32)sub_08022BF8(sub_08036DBC(0x98), 2, &pa1, arg0->f3C, (void *)arg1->f10, 0x1E);
        if (arg1->s3 != NULL) {
            sub_0803175C(2);
            t0_6 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x100, 0x40);
            arg0->f40 = t0_6;
            if (((Sub *)arg1->s3)->flag16 != 0)
                sub_0802E3F8(t0_6, arg1->f1C[0][0] + 4);
            else
                sub_0802E3F8(t0_6, arg1->f1C[0][1] + 4);
            pa0.x = (s32)arg1->s3;
            pa0.y = 0x1C;
            arg0->f30[2] = (s32)sub_08022BF8(sub_08036DBC(0x98), 3, &pa1, arg0->f40, arg1->s3, 0x1C);
            goto tail;
        }
        sub_0803175C(1);
        t0_6 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x400, 0x20);
        arg0->f40 = t0_6;
        sub_0802E3F8(t0_6, arg1->f1C[0][1] + 4);
        v9 = 0;
        v10 = 0;
        pp = (void **)((u8 *)arg1 + 4);
        if (*pp != NULL) {
            t1 = sub_08036DBC(0x78);
            v3 = ((Sub *)*pp)->flag16 != 0 ? arg0->f3C : arg0->f40;
            pa0.x = (s32)*pp;
            pa0.y = v9 + 0x1C;
            *(s32 *)((u8 *)arg0 + 0x30 + v10) = (s32)sub_080012B0(t1, v9, &pa2, v3, *pp, v9 + 0x1C);
        }
        pp++;
        v10 += 4;
        v9 = 1;
        if (v9 <= 2) {
            do {
                if (*pp != NULL) {
                    t1 = sub_08036DBC(0x78);
                    v3 = ((Sub *)*pp)->flag16 != 0 ? arg0->f3C : arg0->f40;
                    pa0.x = (s32)*pp;
                    pa0.y = v9 + 0x1C;
                    *(s32 *)((u8 *)arg0 + 0x30 + v10) = (s32)sub_080012B0(t1, v9, &pa2, v3, *pp, v9 + 0x1C);
                }
                pp++;
                v10 += 4;
                v9_2 = v9 + 1;
                if (*pp != NULL) {
                    t1 = sub_08036DBC(0x78);
                    v3 = ((Sub *)*pp)->flag16 != 0 ? arg0->f3C : arg0->f40;
                    pa0.x = (s32)*pp;
                    pa0.y = v9_2 + 0x1C;
                    *(s32 *)((u8 *)arg0 + 0x30 + v10) = (s32)sub_080012B0(t1, v9_2, &pa2, v3, *pp, v9_2 + 0x1C);
                }
                pp++;
                v10 += 4;
                v9 += 2;
            } while (v9 <= 2);
        }
    }
tail:
    tl = (Tail *)arg0->f2C;
    v0 = tl->f44;
    v18 = v0 > 0x1F000 ? 0x1F000 : v0;
    v5_2 = tl->f48;
    v1C = v5_2 > 0x1F000 ? 0x1F000 : v5_2;
    v4 = sub_0800025C(v0, 0xF0);
    v18 = v4;
    v0 = sub_0800025C(v5_2, 0xA0);
    v1C = v0;
    if (v4 > v0)
        v4 = v0;
    arg0->f10 = v4;
    sub_08025164(arg0);
}
