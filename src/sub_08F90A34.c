typedef struct {
    u8 state;
    u8 pad1[3];
    s32 mode;
    s32 info;
    u8 padC[0x2C];
} Anim38;

typedef struct {
    u8 pad0[0x1C];
    Anim38 body;
    Anim38 part;
    u8 pad8C[0xC4 - 0x8C];
    s32 kind;
    u8 padC8[0xEC - 0xC8];
    s32 speed;
    s32 dir;
} Actor90A34;

extern s32 D_03002E58[];
extern s32 D_03002E68[];
s32 sub_08F8F388(s32, s32);
void sub_08F9633C(Anim38 *, s32, s32);

void sub_08F90A34(Actor90A34 *o) {
    if (o->dir == 0) {
        s32 speed = o->speed;
        if ((speed < 0 ? -speed : speed) <= 0xFF) {
            s32 v = sub_08F8F388(D_03002E58[o->kind], 1);
            Anim38 *p = &o->part;
            if (p->state != 0)
                sub_08F9633C(p, v, 0);
        } else if (speed < 0) {
            s32 v = sub_08F8F388(D_03002E58[o->kind], 2);
            Anim38 *p = &o->part;
            if (p->state != 0 || p->info != v)
                sub_08F9633C(p, v, 0);
        } else if (speed > 0) {
            s32 v = sub_08F8F388(D_03002E58[o->kind], 3);
            Anim38 *p = &o->part;
            if (p->state != 0 || p->info != v)
                sub_08F9633C(p, v, 0);
        }
    } else if (o->dir == -1) {
        Anim38 *b = &o->body;
        s32 cur = b->info;
        if (cur != sub_08F8F388(D_03002E68[0], 0)) {
            sub_08F9633C(b, sub_08F8F388(D_03002E68[0], 0), 0);
            {
                Anim38 *p = &o->part;
                sub_08F9633C(p, sub_08F8F388(D_03002E58[o->kind], 0), 0);
            }
        }
    } else if (o->dir == 1) {
        Anim38 *b = &o->body;
        if (o->body.state != 0) {
            sub_08F9633C(b, sub_08F8F388(D_03002E68[0], 1), 0);
            b++;
            sub_08F9633C(b, sub_08F8F388(D_03002E58[o->kind], 1), 0);
        }
    }
}
