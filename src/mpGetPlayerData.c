/* sub_08F95764 */
void sub_08F9AECC(void *, s32);
void sub_08F95764(void) {
    sub_08F9AECC((void *)0x03002158, 2);
}

/* mpGetPlayerData */
typedef struct { u8 pad[0x58]; s32 count; } EB;
extern u8 D_03002220[];
void *sub_08F8DBD0(s32);
void *mpGetPlayerData(EB *o, s32 i) {
    void *r;
    if (i >= o->count)
        r = D_03002220;
    else
        r = sub_08F8DBD0(i);
    return r;
}

/* sub_08F95698 */
typedef struct { s32 x; s32 y; } Pt2;
typedef struct { u8 pad[0xAC]; s32 ax; s32 ay; } A2;
typedef struct { s32 x; s32 y; } Res2;
void sub_08F95698(Pt2 *out, A2 *a, Pt2 *p) {
    *(Res2 *)out = (Res2){ (p->x >> 8) - a->ax, (p->y >> 8) - a->ay };
}

/* sub_08F95694 */
s32 sub_08F95694(s32 arg0) {
    return arg0 + 0xAC;
}
