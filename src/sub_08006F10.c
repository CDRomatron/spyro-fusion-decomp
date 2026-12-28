typedef struct {
    u8 *obj;
    u8 pad4[0x28];
    s32 vel;
} Mover;

void sub_08006F10(Mover *o)
{
    if (*(s32 *)(o->obj + 0x18C) < 0 && o->vel > -0x1A00) {
        o->vel -= 0xDD;
    } else if (*(s32 *)(o->obj + 0x18C) > 0 && o->vel < 0x1A00) {
        o->vel += 0xDD;
    } else {
        if (o->vel > 0)
            o->vel -= 0xDD;
        if (o->vel < 0)
            o->vel += 0xDD;
    }
}
