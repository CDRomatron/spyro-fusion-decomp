typedef struct { u8 pad[0x14]; u8 b14; u8 b15; } Info96;
typedef struct {
    u8 state;
    u8 pad1[3];
    s32 mode;
    Info96 *info;
    s32 padc;
    s32 time;
    u8 pad14[0x14];
    u8 b28;
    u8 b29;
} Obj96;
extern s32 D_03001300;
void sub_08F96330(Obj96 *o);
void sub_08F961F8(Obj96 *o, s32 n);

void sub_08F9633C(Obj96 *o, s32 unused, s32 mode)
{
    sub_08F96330(o);
    o->mode = mode;
    switch (mode) {
    case 0:
    case 2:
        sub_08F961F8(o, 0);
        break;
    case 1:
        sub_08F961F8(o, o->info->b15 - 1);
        break;
    }
    o->state = 0;
    o->time = D_03001300 + (o->info->b14 + 1);
}

void sub_08F96394(Obj96 *o, u8 v) { o->b28 = v; }
void sub_08F9639C(Obj96 *o, u8 v) { o->b29 = v; }
Info96 *sub_08F963AC(Obj96 *o) { return o->info; }
