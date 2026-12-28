typedef struct { u16 a; u16 b; s32 c; s32 d; u16 e; } Rec438;
void sub_08F99438(Rec438 *p) {
    if (p == 0)
        return;
    p->a = 0xFFFF;
    p->b = -1;
    p->c = -1;
    p->d = -1;
    p->e = -1;
}
