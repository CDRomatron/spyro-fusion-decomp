typedef struct { u16 a; s16 b; s32 c; s32 d; s16 e; } Rec438;
void sub_08F99438(Rec438 *p) {
    if (p) {
        p->a = 0xFFFF;
        p->b = -1;
        p->c = -1;
        p->d = -1;
        p->e = -1;
    }
}

void sub_08F93A28(void *, s32);
void sub_08F91AA8(u8 *o) {
    s32 v = *(s32 *)(o + 0x18);
    if (v == 0)
        v = *(s32 *)(*(u8 **)(o + 8) + 8);
    sub_08F93A28((void *)0x0300231C, v);
}

void mpDestroySprite(void *, s32);
void sub_08F98188(void *);
void sub_08F9AF30(u8 *o, s32 flags) {
    mpDestroySprite(o + 0x1C, 2);
    *(void **)o = (void *)0x0300074C;
    if (flags & 1)
        sub_08F98188(o);
}
