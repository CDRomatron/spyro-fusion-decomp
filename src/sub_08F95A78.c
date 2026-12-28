typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b[0x20]; } Box;

extern u8 D_03002158[];
extern u8 D_0200E960[];
extern Vec2 D_0200E994[];
extern u8 D_0200E9B4[];
extern u8 D_0300228C[];

s32 sub_08F911AC(void *, Box *);
void sub_08F912AC(void *, Box *, Vec2 *, s32);
s32 sub_08F954C8(void *);
s32 sub_08F954E8(void *, s32);
void sub_08F98168(Box *, void *, s32);

void sub_08F95A78(s32 arg0) {
    s32 i;

    for (i = 0; i < sub_08F954C8(D_03002158); i++) {
        s32 r = sub_08F954E8(D_03002158, i);
        if (r >= 0) {
            Box b;
            Vec2 p;
            sub_08F98168(&b, D_0200E960, r);
            p = *(Vec2 *)((i << 3) + (s32)D_0200E994);
            p.x -= sub_08F911AC(D_0300228C, &b) / 2;
            if (((struct { u8 pad; u8 m[16][2]; } *)D_0200E9B4)->m[i][0])
                p.y += 0x14;
            else
                p.y -= 0x1C;
            sub_08F912AC(D_0300228C, &b, &p, 0);
        }
    }
}
