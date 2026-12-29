void sub_0800027C(void *a, s32 b, s32 c);
void setObjectPreviousBounds(LevelObject *object, LevelRect *bounds);
void setObjectHitbox(LevelObject *object, s32 offsetX, s32 offsetY, s32 width, s32 height);
void setObjectSortY(LevelObject *object, s32 value);
void sub_0800DCFC(LevelObject *object, s32 value);
void sub_0803BC14(void *dest, void *src, s32 size);

static inline void clearObjectBuffer(ObjectBuffer *buffer)
{
    s32 i;
    for (i = 0; i < buffer->count; i++)
        buffer->entryFlags[i] = 0;
    buffer->count = 0;
    buffer->unk94 = 0;
    buffer->unkA0 = 0;
    buffer->unk98 = 0;
    buffer->unk9C = 0;
}

static inline void clearRemoved(LevelObject *object)
{
    object->removed = 0;
}

static inline void clearPair(s32 *first, s32 *second)
{
    *second = 0;
    *first = 0;
}

static inline void setPosition(LevelObject *object, LevelPoint pos)
{
    object->pos.x = pos.x;
    object->pos.y = pos.y;
}

/* Recomputes the hitbox edges around the position and returns them as a rectangle too. */
static inline void updateBounds(LevelObject *object, LevelRect *bounds)
{
    ObjectHitbox *hitbox;
    s32 top, left, right, bottom;

    top = object->pos.y;
    hitbox = &object->hitbox;
    top -= hitbox->height << 7;
    object->top = top;
    left = object->pos.x;
    left -= hitbox->width << 7;
    object->left = left;
    right = object->pos.x;
    right += hitbox->width << 7;
    object->right = right;
    bottom = object->pos.y;
    bottom += hitbox->height << 7;
    object->bottom = bottom;
    {
        s32 x = object->pos.x;
        u32 w = hitbox->width << 8;
        s32 y;
        u32 h;
        x -= w / 2;
        y = object->pos.y;
        h = hitbox->height << 8;
        y -= h / 2;
        bounds->x = x;
        bounds->y = y;
        bounds->w = w;
        bounds->h = h;
    }
}

/**
 * Sets up the part that all level objects share; the base constructors call it. Clears the state flags and both
 * buffers, places the object at pos, centers a hitbox of the given size on it and computes its bounds.
 */
void initLevelObject(LevelObject *object, LevelObjectSetup *setup, LevelPoint *pos)
{
    LevelRect bounds;
    LevelObject *self;
    clearRemoved(object);
    object->flag1 = 0;
    {
        /* Leaves setup unchanged; needed for the match. */
        u32 bits = (u32)setup | (u32)object;
        setup = (LevelObjectSetup *)(bits & (u32)setup);
    }
    self = object;
    self->flag2 = 0;
    self->flag4 = 0;
    self->flag6 = 0;
    self->flag5 = 0;
    self->flag3 = 0;
    self->flag7 = 0;
    self->flag8 = 0;
    self->flag10 = 0;
    self->flag9 = 0;
    self->flag11 = 0;
    self->flag12 = 0;
    {
        /* Virtual call with argument 0: this-offset at 0x40, function at 0x44. */
        s32 zero = 0;
        u8 *method = self->vtable + 0x40;
        sub_0800027C((u8 *)self + *(s16 *)method, zero, *(s32 *)(method + 4));
    }
    object = self;
    sub_0800DCFC(object, 0x7F);
    setObjectSortY(object, 0x7FF);
    object->unk7_6 = 0;
    setPosition(object, *pos);
    object->pos2 = object->pos;
    clearPair(&object->unk188, &object->unk18C);
    setObjectHitbox(object, -setup->width / 2, -setup->height / 2, setup->width, setup->height);
    updateBounds(object, &bounds);
    sub_0803BC14(&bounds, &bounds, sizeof(LevelRect));
    setObjectPreviousBounds(object, &bounds);
    object->unk16C = 0;
    object->params = setup->params;
    object->unk1BC = 0;
    clearObjectBuffer(&object->buffer2);
    clearObjectBuffer(&object->buffer1);
}
