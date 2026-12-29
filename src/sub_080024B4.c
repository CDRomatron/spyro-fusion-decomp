typedef struct {
    void *vtable;
    u8 pad4[0x158];
    u8 b0 : 5;
    u8 b5 : 1;
    u8 b6 : 2;
    u8 pad15D[0x47];
    s32 f1A4;
    u8 pad1A8[0x44];
    u8 f1EC;
    u8 pad1ED[0x23];
    s32 f210;
} Actor24B4;

extern u8 D_02001378[];
void initLevelIconObject(Actor24B4 *, s32, s32, s32, s32, s32, s32, s32);
u8 sub_08002BC8(Actor24B4 *);
u8 *getGameProgress(void);
s32 getCurrentWorld(u8 *);
s32 sub_08014BE8(u8 *, s32, s32, u8);
void sub_08014C30(u8 *, s32, s32, s32);
void createLevelGateLights(Actor24B4 *);

static inline void SetFlag5(Actor24B4 *self, u8 value)
{
    self->b5 = value;
}

void *sub_080024B4(Actor24B4 *self, s32 a, s32 b, s32 c, s32 d)
{
    initLevelIconObject(self, a, b, c, 0x16, d, 0, -1);
    self->vtable = D_02001378;
    self->f210 = 0;
    SetFlag5(self, 1);
    if (sub_08002BC8(self)) {
        u8 *p;
        self->f1EC = 1;
        p = getGameProgress();
        if (sub_08014BE8(p, getCurrentWorld(getGameProgress()), 0xE, 0) == 0) {
            p = getGameProgress();
            sub_08014C30(p, getCurrentWorld(getGameProgress()), 0xE, 1);
        }
    } else {
        self->f1EC = 0;
    }
    createLevelGateLights(self);
    {
        s32 kind = 0x16;
        self->f1A4 = kind;
    }
    return self;
}
