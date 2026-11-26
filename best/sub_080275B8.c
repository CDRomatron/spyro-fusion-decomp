typedef struct { s32 x, y; } V2s;
typedef struct { u8 pad[0x1E4]; V2s pos; u8 pad2[0x22C-0x1EC]; s32 dir; } ObjA;
typedef struct { u8 pad[0x178]; V2s pos; } ObjB;
static inline void SetY(ObjB *b, s32 v) { b->pos.y = v; }
static inline void SetXY(ObjB *b, s32 x) { V2s *p = &b->pos; s32 y = p->y; p->x = x; SetY(b, y); }
void sub_080275B8(ObjA *a, ObjB *b) {
    switch (a->dir) {
    case 0:
        SetY(b, a->pos.y - 0xE00);
        break;
    case 1:
        SetXY(b, a->pos.x + 0xE00);
        break;
    case 2:
        SetY(b, a->pos.y + 0xE00);
        break;
    case 3:
        SetXY(b, a->pos.x - 0xE00);
        break;
    }
}
