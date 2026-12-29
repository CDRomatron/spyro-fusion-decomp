extern s32 sub_08F6EB3C(s32);
u16 sub_08F74CE0(s32 unused, s32 a) {
    return (u16)((4 - ((a - sub_08F6EB3C(0x03002368)) & 3)) << 14);
}

struct C90 { u8 pad[8]; s32 unk8, unkC, unk10; u8 pad2[4]; };
struct SpC { s32 a, b; };
extern void sub_08F754A4(void *dst, s32 *p, s32 n);
extern void sub_08F7065C(void *dst, void *sp, void *p1, void *p2, s32 arg4);
void sub_08F74C90(struct C90 *o) {
    s32 p[2] = {0, 0};
    struct SpC sp;
    s32 n;
    p[0] = o->unkC >> 8;
    p[1] = o->unk10 >> 8;
    n = sub_08F6EB3C(0x03002368);
    sub_08F754A4(&sp, p, n);
    sub_08F7065C((u8 *)o + 0x14, &sp, (void *)0x030015C4, (void *)0x030015C4, o->unk8);
}

struct C50 { s32 a, b, c; u8 pad[0x11]; };
extern void sub_08F78DB8(void);
extern void initMpSpriteAnimation(void *, s32);
extern void sub_08F70794(void *, s32);
struct C50 *sub_08F74C50(struct C50 *o, s32 p1, s32 p2) {
    sub_08F78DB8();
    o->a = 0x03001084;
    o->b = p1;
    o->c = 0;
    initMpSpriteAnimation((u8 *)o + 0x14, p2);
    sub_08F70794((u8 *)o + 0x14, 2);
    return o;
}
