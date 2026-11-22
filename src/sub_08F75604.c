extern u8 D_020000C8[];
extern u8 D_0200ECBC[];
extern u8 D_0200ECF8[];
extern u8 D_0200ED34[];
extern void sub_08F755BC(void);
extern s32 sub_08F7006C(void *, u8 *);
extern void sub_08F71694(s32, s32, s32);
extern void sub_08F7595C(s32);
extern void sub_08F6BC54(void);
extern void *sub_08F76138(s32);

typedef struct { s32 state; s32 unk4; s32 unk8; } S75604;

void sub_08F75604(S75604 *o) {
    s32 mode = o->state;
    u8 *src;
    s32 p;
    if (mode == 2) goto end;
    sub_08F755BC();
    if (mode != 0) {
        src = D_0200ED34;
    } else {
        s32 a, b, c, d;
        a = D_020000C8[8];
        b = (D_020000C8[9] << 8) | a;
        c = (D_020000C8[10] << 16) | b;
        d = (D_020000C8[11] << 24) | c;
        src = D_0200ECF8;
        if (d != 0)
            src = D_0200ECBC;
    }
    o->state = 2;
    p = o->unk4;
    o->unk8 = sub_08F7006C(sub_08F76138(0x4C), src);
    sub_08F71694(p, o->unk8, 1);
    sub_08F7595C(4);
end:
    if (mode == 0) sub_08F6BC54();
}
