typedef struct { s32 x, y; } Vec2;
void sub_08F912AC(void *o, char *s, Vec2 *st, s32 arg4);
s32 sub_08F954C8(u8 *a);
u8 sub_08F95640(u8 *a, s32 i);
void sub_08F98168(void *arg0, const char *arg1, ...);
extern Vec2 D_0200E964;
extern char D_0200E96C[];
extern char D_0200E974[];
extern char D_0200E978[];
extern u8 D_03002158[];
extern u8 D_0300228C[];

void sub_08F95B08(void) {
    char buf[32];
    Vec2 p;
    Vec2 base = D_0200E964;
    s32 i;
    u8 on;

    i = 0;
    goto test;
loop:
    on = sub_08F95640(D_03002158, i);
    sub_08F98168(buf, D_0200E96C, i + 1, on ? D_0200E974 : D_0200E978);
    p = base;
    p.y += i * 10;
    sub_08F912AC(D_0300228C, buf, &p, 0);
    i++;
test:
    if (i < sub_08F954C8(D_03002158)) goto loop;
}
