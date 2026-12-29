typedef struct { s32 x, y; } Vec2;
void sub_08F912AC(void *o, char *s, Vec2 *st, s32 arg4);
s32 mpGetSessionPlayerCount(u8 *a);
u8 mpGetPlayerStatus(u8 *a, s32 i);
void mpMinigameSprintf(void *arg0, const char *arg1, ...);
extern Vec2 D_0200E964;
extern char D_0200E96C[];
extern char D_0200E974[];
extern char D_0200E978[];
extern u8 gMpSession[];
extern u8 gMpIwramLabelFont[];

void sub_08F95B08(void) {
    char buf[32];
    Vec2 p;
    Vec2 base = D_0200E964;
    s32 i;
    u8 on;

    i = 0;
    goto test;
loop:
    on = mpGetPlayerStatus(gMpSession, i);
    mpMinigameSprintf(buf, D_0200E96C, i + 1, on ? D_0200E974 : D_0200E978);
    p = base;
    p.y += i * 10;
    sub_08F912AC(gMpIwramLabelFont, buf, &p, 0);
    i++;
test:
    if (i < mpGetSessionPlayerCount(gMpSession)) goto loop;
}
