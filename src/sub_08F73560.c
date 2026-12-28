typedef struct { s32 x, y; } Vec2i;
typedef struct {
    u8 pad[0xC];
    Vec2i pos;
    u8 pad14[0x3C];
    s32 dir;
    u8 pad54[8];
    u32 f5C;
} O734EC;
u8 sub_08F734EC(O734EC *, void *);
Vec2i *sub_08F74CDC(void *);
Vec2i *sub_08F6D96C(void *);
void sub_08F6DBE4(void *, s32);

void sub_08F73560(O734EC *o, void *a1) {
    if (sub_08F734EC(o, a1)) {
        s32 dx = o->pos.x - sub_08F74CDC(a1)->x;
        s32 dy = o->pos.y - sub_08F74CDC(a1)->y;
        sub_08F6D96C(a1)->x = dx / 16;
        sub_08F6D96C(a1)->y = dy / 16;
        if ((o->f5C & 0xFFFF00) == 0x3C00)
            sub_08F6DBE4(a1, 0x40);
        else
            sub_08F6DBE4(a1, 0x500);
    }
}
