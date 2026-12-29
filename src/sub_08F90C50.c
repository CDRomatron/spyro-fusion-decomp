typedef struct { s32 x, y; } Vec2;
typedef struct {
    s32 f0;
    Vec2 pos;
    u8 padC[0xC4];
    void *spr;
    Vec2 ofs;
    s32 timer;
    u8 padE0[8];
    s32 fE8;
} Obj;

extern u8 gMpSession[];
extern Vec2 D_0200E6D8;

u8 *mpPaddleGetTimers(Obj *);
void sub_08F90B80(Obj *);
s32 sub_08F9550C(void *);
void sub_08F96D1C(void *, Vec2 *);
Vec2 sub_08F974B4(Vec2 *, s32);

void sub_08F90C50(Obj *o, u8 *flags) {
    if (o->spr != 0) {
        if (sub_08F9550C(gMpSession) != 5 && ((*flags & 2) || (*(s32 *)(mpPaddleGetTimers(o) + 4) & 0x1FFFE))) {
            sub_08F90B80(o);
            o->timer = 0x1E;
        } else {
            Vec2 t = D_0200E6D8;

            o->ofs.x += (t.x - o->ofs.x) / 32;
            o->ofs.y += (t.y - o->ofs.y) / 32;
            o->ofs.x = (t.x - o->ofs.x < 0) ? o->ofs.x - 1 : o->ofs.x + 1;
            o->ofs.y = (t.y - o->ofs.y < 0) ? o->ofs.y - 1 : o->ofs.y + 1;
            {
                Vec2 p = {0, 0};
                p.x = o->pos.x + o->ofs.x;
                p.y = o->pos.y + o->ofs.y;
                p = sub_08F974B4(&p, o->fE8);
                sub_08F96D1C(o->spr, &p);
            }
        }
    }
}
