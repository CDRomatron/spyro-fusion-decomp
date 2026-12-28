typedef struct {
    u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:2;
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:2;
    u8 c:5, c5:3;
    u8 d:5, d5:3;
    u8 e:5, e5:3;
} Flags6E3A8;
void sub_08F74E8C(void);
Flags6E3A8 *sub_08F74E74(void);
void sub_08F74E58(void);

void sub_08F6E3A8(void *arg0) {
    Flags6E3A8 *p;
    sub_08F74E8C();
    p = sub_08F74E74();
    p->a0 = 1;
    p->a1 = 1;
    p->a2 = 0;
    p->a3 = 0;
    p->a4 = 0;
    p->a5 = 0;
    p->b0 = 1;
    p->b1 = 1;
    p->b2 = 1;
    p->b3 = 1;
    p->b4 = 1;
    p->b5 = 0;
    p->c = 10;
    p->d = 6;
    p->e = 0;
    sub_08F74E58();
}
