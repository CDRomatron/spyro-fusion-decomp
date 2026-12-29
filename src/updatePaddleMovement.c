typedef struct {
    u16 b0:1;
    u16 b1:1;
    u16 b2:2;
    u16 right:1;
    u16 left:1;
    u16 b6:2;
    u16 r:1;
    u16 l:1;
    u32 rest:22;
} MovementKeys;

typedef struct {
    MovementKeys keys;
    u32 pad4;
    u8 b0:1;
    u8 rest:7;
} MovementInput;

typedef struct {
    u8 b0:1;
    u8 f1:1;
    u8 b2:1;
    u8 f3:1;
    u8 state:4;
} MovementFlags;

typedef struct {
    u8 pad[0x54];
    s32 pos;
    volatile s32 vel;
    MovementFlags flags;
} PaddleObject;

/**
 * Updates a paddle's horizontal velocity and position from player input. Handles mirrored controls,
 * speed modifiers from movement state, acceleration/friction, and clamps position to the rail.
 */
void updatePaddleMovement(PaddleObject *obj, MovementInput *input) {
    MovementKeys keys = input->keys;
    MovementFlags *flags = &obj->flags;
    s32 mode = *(u8 *)flags & 0xF0;
    s32 mode2;
    s32 dx, dy, accel, slow, limit;

    if (mode == 0x60) {
        u32 tmp = keys.l;
        u32 tmp2;
        keys.l = keys.r;
        keys.r = tmp;
        tmp2 = keys.left;
        keys.left = keys.right;
        keys.right = tmp2;
    }
    dx = 0;
    dy = 0;
    if (mode != 0x30 && mode != 0x10) {
        if (keys.left != 0)
            dx = -0xA0;
        if (keys.right)
            dx = 0xA0;
        if (keys.r || keys.l) {
            dy = 0x50;
            if (dx < 0)
                dy = -0x50;
        }
        flags->f1 = input->b0;
        flags->f3 = keys.b1;
    }
    mode2 = *(u8 *)&obj->flags & 0xF0;
    if (mode2 == 0x40) {
        dx = dx * 3 / 2;
        dy = dy * 3 / 2;
    }
    accel = 0;
    slow = 0;
    if (mode2 == 0x50)
        slow = 1;
    if (dx != 0) {
        s32 target = dx + dy;
        s32 step;
        if (slow)
            step = target / 8;
        else
            step = target / 2;
        accel = step;
    } else {
        s32 vel = obj->vel;
        if (vel != 0) {
            s32 target = -vel;
            s32 step;
            if (slow)
                step = target / 128;
            else
                step = target / 4;
            accel = step;
            if (accel == 0) {
                accel = -1;
                if (vel < 0)
                    accel = 1;
            }
        }
    }
    limit = 0xA0;
    if (dy != 0)
        limit = 0xF0;
    {
        s32 min = -limit;
        s32 unclamped = obj->vel + accel;
        s32 clamped;
        s32 newPos;
        if (unclamped < min)
            unclamped = min;
        clamped = unclamped;
        if (clamped > limit)
            clamped = limit;
        obj->vel = clamped;
        newPos = obj->pos + clamped;
        if (newPos < 0)
            newPos = 0;
        if (newPos > 0x2000)
            newPos = 0x2000;
        obj->pos = newPos;
    }
}
