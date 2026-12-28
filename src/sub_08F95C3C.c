typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b[0x38]; } Sprite;
typedef struct { u8 b[0x20]; } Box;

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
s32 sub_08F9552C(void *);
void sub_08F98168(Box *, void *, s32);
void sub_08F9AE60(Sprite *, s32);

void sub_08F95C3C(s32 arg0) {
    Sprite s;
    Box b;
    Vec2 p1;
    Vec2 p2;
    s32 n;

    if (sub_08F9552C(D_03002158) >= 0) {
        p1 = D_0200E97C;
        sub_08F91A8C(&s, D_02010CC8);
        sub_08F91FBC(&s, &p1, D_030012EC, D_030012EC, 0);
        n = sub_08F8F268(sub_08F9552C(D_03002158), 0x3C);
        sub_08F98168(&b, D_0200E960, n);
        p2 = D_0200E984;
        sub_08F912AC(D_0300228C, &b, &p2, 0);
        sub_08F9AE60(&s, 2);
    }
}
