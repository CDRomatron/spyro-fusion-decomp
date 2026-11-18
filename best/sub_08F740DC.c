/* identical to sub_08F9633C (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x14]; u8 b14; u8 b15; } Info96;
typedef struct {
    u8 state;
    u8 pad1[3];
    s32 mode;
    Info96 *info;
    s32 padc;
    s32 time;
} Obj96;
extern s32 D_03001300;
void sub_08F740D0(Obj96 *o);
void sub_08F73F98(Obj96 *o, s32 n);

static inline s32 Now(void) { return D_03001300; }
static inline s32 Delay(Info96 *i) { return i->b14 + 1; }

void sub_08F740DC(Obj96 *o, s32 unused, s32 mode)
{
    sub_08F740D0(o);
    o->mode = mode;
    switch (mode) {
    case 0:
    case 2:
        sub_08F73F98(o, 0);
        break;
    case 1:
        sub_08F73F98(o, o->info->b15 - 1);
        break;
    }
    o->state = 0;
    o->time = Now() + Delay(o->info);
}
