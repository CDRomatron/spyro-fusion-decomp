typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad[0x178]; Vec2 pos; } Actor;
typedef struct { u8 pad[0x228]; s32 side; s32 pad22C; Rect bounds; } Zone;

Vec2 *sub_08001898(Actor *);

s32 sub_08030AFC(Zone *z, Actor *a) {
    s32 hit = 0;
    Vec2 *pos;

    switch (z->side) {
    case 0: {
        Vec2 *pos = &a->pos;
        Rect *b = &z->bounds;
        s32 v = b->y + b->h - 0x400;
        if (pos->y <= v) break;
        a->pos.y = v;
        sub_08001898(a)->y = -sub_08001898(a)->y;
        hit = 1;
        break;
    }
    case 1: {
        s32 v, y;
        pos = &a->pos;
        v = z->bounds.x + 0xFB8;
        if (pos->x >= v) break;
        y = pos->y;
        pos->x = v;
        a->pos.y = y;
        sub_08001898(a)->x = -sub_08001898(a)->x;
        hit = 1;
        break;
    }
    case 2: {
        s32 v;
        pos = &a->pos;
        v = ((Vec2 *)&z->bounds)->y + 0xFB8;
        if (pos->y >= v) break;
        a->pos.y = v;
        sub_08001898(a)->y = -sub_08001898(a)->y;
        hit = 1;
        break;
    }
    case 3: {
        Vec2 *pos = &a->pos;
        Rect *b = &z->bounds;
        s32 v = b->x + b->w - 0xFB8;
        s32 y;
        if (pos->x <= v) break;
        y = pos->y;
        pos->x = v;
        a->pos.y = y;
        sub_08001898(a)->x = -sub_08001898(a)->x;
        hit = 1;
        break;
    }
    }
    return hit;
}
