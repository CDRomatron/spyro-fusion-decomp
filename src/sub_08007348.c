void sub_08001F7C(void);
void sub_08007348(void) { sub_08001F7C(); }

s32 sub_08007350(void);
s32 sub_08007418(void)
{
    s32 r = 0;
    if (sub_08007350() == 200)
        r = 1;
    return r;
}

s32 sub_08001D88(void);
s32 sub_08007440(void)
{
    return sub_08001D88() ^ 1;
}

typedef struct { s32 x, y; } Vec2i;
struct Cam {
    u8 *owner;
    Vec2i pos;
    Vec2i target;
    s32 unk14;
    s32 pad18[3];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
extern struct Cam *D_02006938;
void sub_0800715C(struct Cam *c, u8 *owner)
{
    Vec2i p;
    c->owner = owner;
    c->unk14 = 0;
    c->unk24 = 0;
    c->unk30 = 0;
    c->unk34 = 0x700;
    c->unk38 = 0x700;
    c->unk3C = 0x80;
    c->unk40 = -0x80;
    D_02006938 = c;
    p = *(Vec2i *)(owner + 0x178);
    c->target = p;
    c->pos = p;
    c->unk2C = 0;
    c->unk28 = 0;
}
