typedef struct { s32 f0; s32 type; void *val; } Msg29;
typedef struct Obj29F {
    u8 pad0[0x178];
    s32 x;
    s32 y;
    u8 pad180[0x1DC - 0x180];
    u8 flag;
    u8 pad1DD[3];
    s32 kind;
    u8 pad1E4[8];
    struct Obj29F *target;
} Obj29F;

void memcpy(void *, void *, s32);
void memset(void *, s32, s32);
u8 *getGameProgress(void);
u8 getProgressFlag(u8 *, s32);
void setProgressFlag(u8 *, s32);
void *getMessageById(s32);
void sendGameMessage(void *);
void sub_08029ED8(Obj29F *);

static inline s32 GetX(Obj29F *o) { return o->x; }
static inline s32 GetY(Obj29F *o) { return o->y; }
static inline void SetPos(Obj29F *o, s32 x, s32 y) { o->x = x; o->y = y; }

/**
 * Moves this follower object toward its target while within activation range.
 * When first entering range it marks progress flag 4, sends a type-5 game
 * message, and toggles the follower state; leaving range clears that state.
 */
void updateFollowerTowardsTarget(Obj29F *self)
{
    Msg29 msg[3];
    s32 y;

    if (self->target == 0)
        return;
    if (GetX(self) > GetX(self->target) - 0x1E000 && GetX(self) < GetX(self->target) + 0x1E000
        && GetY(self) > GetY(self->target) - 0x14000 && GetY(self) < GetY(self->target) + 0x14000) {
        if (GetX(self) < GetX(self->target)) {
            SetPos(self, GetX(self) + 0x600, GetY(self));
            if (GetX(self) > GetX(self->target) - 0x600)
                SetPos(self, GetX(self->target), GetY(self));
        }
        if (GetX(self) > GetX(self->target)) {
            SetPos(self, GetX(self) - 0x600, GetY(self));
            if (GetX(self) < GetX(self->target) + 0x600)
                SetPos(self, GetX(self->target), GetY(self));
        }
        y = GetY(self);
        if (y < GetY(self->target) - 0x1A00) {
            y += 0x200;
            SetPos(self, GetX(self), y);
            if (y > GetY(self->target) - 0x200) {
                y = GetY(self->target) - 0x1A00;
                SetPos(self, GetX(self), y);
            }
        }
        y = GetY(self);
        if (y > GetY(self->target) - 0x1A00) {
            y -= 0x500;
            SetPos(self, GetX(self), y);
            if (y < GetY(self->target) + 0x500) {
                y = GetY(self->target) - 0x1A00;
                SetPos(self, GetX(self), y);
            }
        }
        if (self->flag == 0) {
            self->flag = 1;
            if (getProgressFlag(getGameProgress(), 4) == 0) {
                setProgressFlag(getGameProgress(), 4);
                memset(&msg[2], 0, 12);
                msg[2].type = 5;
                msg[2].val = getMessageById(0x10);
                memcpy(&msg[1], &msg[2], 12);
                memcpy(&msg[0], &msg[1], 12);
                sendGameMessage(&msg[0]);
            }
            sub_08029ED8(self);
        }
    } else if (self->flag != 0) {
        self->flag = 0;
        sub_08029ED8(self);
    }
}
