typedef struct { s32 x, y; } Pair6D;
Pair6D *sub_08F6D96C(void *);
u16 sub_08F6D428(s32);
s32 sub_08F6D43C(s32, u16);

void sub_08F6DBE4(void *arg0, s32 arg1) {
    Pair6D *p8 = sub_08F6D96C(arg0);
    Pair6D *p6 = sub_08F6D96C(arg0);
    Pair6D *p5 = sub_08F6D96C(arg0);
    Pair6D *p3 = sub_08F6D96C(arg0);
    u16 v = sub_08F6D428(p8->x * p6->x + p5->y * p3->y);
    s32 scale = (arg1 * sub_08F6D43C(0x01000000, v)) >> 8;
    Pair6D *dst = sub_08F6D96C(arg0);
    dst->x = (sub_08F6D96C(arg0)->x * scale) >> 16;
    dst = sub_08F6D96C(arg0);
    dst->y = (sub_08F6D96C(arg0)->y * scale) >> 16;
    *(s32 *)((u8 *)arg0 + 0x58) = arg1;
}
