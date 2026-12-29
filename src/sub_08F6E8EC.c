typedef struct { s32 x, y; } Vec2;
s32 sub_08F6E830(u8 *);
s32 sub_08F6EB3C(s32);
void sub_08F7065C(u8 *, Vec2 *, s32, s32, s32);
s32 sub_08F72C44(void);
s32 *getObjectPosition(s32);
void sub_08F754A4(Vec2 *, Vec2 *, s32);

void sub_08F6E8EC(u8 *arg0) {
    Vec2 a;
    Vec2 b;
    Vec2 *pb;
    s32 obj = sub_08F6E830(arg0);
    s32 t = sub_08F72C44();
    if (t == sub_08F6EB3C(0x03002368)) {
        *(s64 *)&a = 0;
        a.x = getObjectPosition(obj)[0] >> 8;
        a.y = getObjectPosition(obj)[1] >> 8;
        {
            s32 k = sub_08F6EB3C(0x03002368);
            pb = &b;
            sub_08F754A4(pb, &a, k);
        }
        b.x += 0x18;
        pb->y -= 0x10;
        sub_08F7065C(arg0 + 0x4C, pb, 0x030015C4, 0x030015C4, 0);
    }
}
