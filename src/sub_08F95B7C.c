typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b[0x38]; } Sprite;
typedef struct { u8 b[0x20]; } Box;

#define ABS(x) ((x) < 0 ? -(x) : (x))

extern u8 D_03002158[];
extern Vec2 D_0200E97C;
extern Vec2 D_0200E984;
extern u8 D_02010CC8[];
extern u8 D_030012EC[];
extern u8 D_0200E960[];
extern u8 D_0300228C[];

s32 sub_08F8F268(s32, s32);
void sub_08F912AC(void *, Box *, Vec2 *, s32);
void sub_08F91A8C(Sprite *, void *);
void sub_08F91FBC(Sprite *, Vec2 *, void *, void *, s32);
s32 sub_08F954C0(void *);
void sub_08F98168(Box *, void *, s32);
void sub_08F9AE60(Sprite *, s32);

void sub_08F95B7C(s32 arg0) {
    Box b;
    Sprite s;
    Vec2 p1;
    Vec2 p2;
    s32 t;
    s32 n;

    t = 0x1C20 - sub_08F954C0(D_03002158);
    if (t < 0)
        t = 0;
    n = sub_08F8F268(t, 0x3C);
    if (t != 0 || ({ s32 a = ABS(sub_08F954C0(D_03002158)) % 32; a; }) <= 16) {
        sub_08F98168(&b, D_0200E960, n);
        p1 = D_0200E97C;
        sub_08F91A8C(&s, D_02010CC8);
        sub_08F91FBC(&s, &p1, D_030012EC, D_030012EC, 0);
        p2 = D_0200E984;
        sub_08F912AC(D_0300228C, &b, &p2, 0);
        sub_08F9AE60(&s, 2);
    }
}
