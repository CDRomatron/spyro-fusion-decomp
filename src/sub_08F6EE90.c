typedef struct { s32 x, y; } Vec2;
typedef struct { Vec2 v; s32 ext[0]; } Vec2Block;
typedef struct { u8 pad[0x15]; u8 n; } Info;
typedef struct { s32 f0, f4; Info *info; u8 pad[0x2C]; } Spr;
extern Vec2 D_0200E4C8[];
extern u8 D_0200E4E8[][2];
extern u8 D_02010404[];
extern u8 D_030015C4[];
extern u8 gMpMatchState[];
s32 sub_08F6EB24(u8 *);
s32 getPlayerLives(u8 *, s32);
void *initMpSpriteAnimation(Spr *, void *);
void sub_08F7065C(Spr *, Vec2 *, void *, void *, s32);
void sub_08F73F98(Spr *, s32);
void sub_08F78E54(Spr *, s32);

static inline void DrawSpr(Spr *s, Vec2 *pos, void *d) {
    sub_08F7065C(s, pos, d, d, 0);
}

void sub_08F6EE90(void *arg0) {
    Spr spr;
    Vec2Block pos;
    s32 i;
    u8 *q;

    initMpSpriteAnimation(&spr, D_02010404);
    i = 0;
    goto cond;
body:
    {
        s32 t = getPlayerLives(q, i);
        if (t != -1) {
            sub_08F73F98(&spr, ~t + spr.info->n);
            *(Vec2 *)&pos = *(Vec2 *)(i * 8 + (s32)D_0200E4C8);
            {
                s32 c = D_0200E4E8[i][1];
                Vec2 *p = (Vec2 *)&pos;
                void *d = D_030015C4;
                if (c)
                    p->y += 0x20;
                else
                    p->y -= 0x24;
                DrawSpr(&spr, (Vec2 *)&pos, d);
            }
        }
    }
    i++;
cond:
    q = gMpMatchState;
    if (i < sub_08F6EB24(q))
        goto body;
    sub_08F78E54(&spr, 2);
}
