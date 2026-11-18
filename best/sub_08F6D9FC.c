typedef struct { s32 a, b; } AB;
AB *sub_08F74CDC(s32);
s32 sub_08F6D96C(s32);
u16 sub_08F6D428(s32);
s32 sub_08F6D43C(s32, u16);
s32 sub_08F75584(AB *, AB *, s32);

void sub_08F6D9FC(s32 arg0, s32 arg1) {
    s32 dx, dy, d, v, sp[2], t2, t, sh, w, num;
    AB *p, *q;

    p = sub_08F74CDC(arg0);
    if ((sub_08F75584(p, sub_08F74CDC(arg1), 0x800) << 24) != 0) goto body;
    goto end;
body:
    q = sub_08F74CDC(arg1);
    dx = q->a - ((AB *)sub_08F74CDC(arg0))->a;
    q = sub_08F74CDC(arg1);
    dy = q->b - ((AB *)sub_08F74CDC(arg0))->b;
    d = (u16)sub_08F6D428(dx * dx + dy * dy);
    v = sub_08F6D43C(0x10000, (u16)d);
    sp[0] = 0;
    sp[1] = 0;
    sp[0] = (v * dx) >> 8;
    sp[1] = (v * dy) >> 8;
    t2 = ((0x800 - d) * sp[0]) >> 9;
    *(s32 *)(arg0 + 0xC) -= t2;
    t = ((0x800 - d) * sp[1]) >> 9;
    *(s32 *)(arg0 + 0x10) -= t;
    *(s32 *)(arg1 + 0xC) += t2;
    *(s32 *)(arg1 + 0x10) += t;

    p = (AB *)sub_08F6D96C(arg0);
    num = p->a * sp[0];
    sh = ((AB *)sub_08F6D96C(arg0))->b * sp[1] + 8;
    w = (num >> sh) >> 8;
    w <<= 1;
    *(s32 *)(arg0 + 0x50) -= (w * sp[0]) >> 8;
    *(s32 *)(arg0 + 0x54) -= (w * sp[1]) >> 8;

    p = (AB *)sub_08F6D96C(arg1);
    num = p->a * sp[0];
    sh = ((AB *)sub_08F6D96C(arg1))->b * sp[1] + 8;
    w = (num >> sh) >> 8;
    w <<= 1;
    *(s32 *)(arg1 + 0x50) -= (w * sp[0]) >> 8;
    *(s32 *)(arg1 + 0x54) -= (w * sp[1]) >> 8;
end: ;
}
