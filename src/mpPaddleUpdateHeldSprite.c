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
void mpPaddleReleaseHeldSprite(Obj *);
s32 sub_08F9550C(void *);
void sub_08F96D1C(void *, Vec2 *);
Vec2 sub_08F974B4(Vec2 *, s32);

/**
 * Updates a paddle's carried-sprite position, easing its offset toward the resting point or resetting
 * it when the player triggers an action.
 */
void mpPaddleUpdateHeldSprite(Obj *paddle, u8 *input) {
    if (paddle->spr != 0) {
        if (sub_08F9550C(gMpSession) != 5 && ((*input & 2) || (*(s32 *)(mpPaddleGetTimers(paddle) + 4) & 0x1FFFE))) {
            mpPaddleReleaseHeldSprite(paddle);
            paddle->timer = 0x1E;
        } else {
            Vec2 targetOfs = D_0200E6D8;

            paddle->ofs.x += (targetOfs.x - paddle->ofs.x) / 32;
            paddle->ofs.y += (targetOfs.y - paddle->ofs.y) / 32;
            paddle->ofs.x = (targetOfs.x - paddle->ofs.x < 0) ? paddle->ofs.x - 1 : paddle->ofs.x + 1;
            paddle->ofs.y = (targetOfs.y - paddle->ofs.y < 0) ? paddle->ofs.y - 1 : paddle->ofs.y + 1;
            {
                Vec2 screenPos = {0, 0};
                screenPos.x = paddle->pos.x + paddle->ofs.x;
                screenPos.y = paddle->pos.y + paddle->ofs.y;
                screenPos = sub_08F974B4(&screenPos, paddle->fE8);
                sub_08F96D1C(paddle->spr, &screenPos);
            }
        }
    }
}
