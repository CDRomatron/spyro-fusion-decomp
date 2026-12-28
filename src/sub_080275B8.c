typedef struct { s32 x, y; } V2s;
typedef struct { u8 pad[0x178]; V2s pos; u8 pad2[0x1E4-0x180]; V2s tgt; u8 pad3[0x22C-0x1EC]; s32 dir; } Obj;
static inline void SetPos(Obj *b, s32 x, s32 y) { V2s *p = &b->pos; p->x = x; b->pos.y = y; }
void sub_080275B8(Obj *a, Obj *b) {
    switch (a->dir) {
    case 0: {
        V2s *p = &b->pos;
        s32 x = p->x;
        s32 y = a->tgt.y - 0xE00;
        p->x = x;
        b->pos.y = y;
        break;
    }
    case 1: {
        V2s *p = &b->pos;
        s32 x = a->tgt.x + 0xE00;
        s32 y = p->y;
        p->x = x;
        b->pos.y = y;
        break;
    }
    case 2: {
        s32 y = a->tgt.y + 0xE00;
        b->pos.y = y;
        break;
    }
    case 3: {
        V2s *p = &b->pos;
        s32 x = a->tgt.x - 0xE00;
        s32 y = p->y;
        p->x = x;
        b->pos.y = y;
        break;
    }
    }
}
