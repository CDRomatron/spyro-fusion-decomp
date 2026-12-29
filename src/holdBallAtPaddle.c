typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[0xC]; Vec2i pos; u8 pad14[0x3C]; s32 dir; } O734EC;
Vec2i *getObjectPosition(void *);

void holdBallAtPaddle(O734EC *o, void *a1) {
    switch (o->dir) {
    case 0:
        getObjectPosition(a1)->y = o->pos.y - 0xE00;
        break;
    case 1:
        getObjectPosition(a1)->x = o->pos.x + 0xE00;
        break;
    case 2:
        getObjectPosition(a1)->y = o->pos.y + 0xE00;
        break;
    case 3:
        getObjectPosition(a1)->x = o->pos.x - 0xE00;
        break;
    }
}
