typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0xC]; Vec2 pos; u8 pad14[0x3C]; Vec2 vel; } Body;
typedef struct { s32 v[2]; } VecA;
Vec2 *sub_08F74CDC(Body *);
Vec2 *sub_08F6D96C(Body *);
u16 sub_08F6D428(s32);
s32 sub_08F6D43C(s32, u16);
u8 sub_08F75584(Vec2 *, Vec2 *, s32);
void sub_08F6D9FC(Body *a, Body *b)
{
    if (sub_08F75584(sub_08F74CDC(a), sub_08F74CDC(b), 0x800)) {
        Vec2 d = { sub_08F74CDC(b)->x - sub_08F74CDC(a)->x, sub_08F74CDC(b)->y - sub_08F74CDC(a)->y };
        u16 len = sub_08F6D428(d.x * d.x + d.y * d.y);
        s32 inv = sub_08F6D43C(0x10000, len);
        VecA n = {{0, 0}};
        s32 px, py, wa, wb;
        n.v[0] = (inv * d.x) >> 8;
        n.v[1] = (inv * d.y) >> 8;
        px = ((0x800 - len) * n.v[0]) >> 9;
        a->pos.x -= px;
        py = ((0x800 - len) * n.v[1]) >> 9;
        a->pos.y -= py;
        b->pos.x += px;
        b->pos.y += py;
        wa = ((sub_08F6D96C(a)->x * n.v[0]) >> (sub_08F6D96C(a)->y * n.v[1] + 8)) >> 8;
        wa *= 2;
        a->vel.x -= (wa * n.v[0]) >> 8;
        a->vel.y -= (wa * n.v[1]) >> 8;
        wb = ((sub_08F6D96C(b)->x * n.v[0]) >> (sub_08F6D96C(b)->y * n.v[1] + 8)) >> 8;
        wb *= 2;
        b->vel.x -= (wb * n.v[0]) >> 8;
        b->vel.y -= (wb * n.v[1]) >> 8;
    }
}
