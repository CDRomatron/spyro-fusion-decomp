typedef struct {
    u8 pad[0x5C];
    u32 flags : 8;
    u32 timer : 16;
    u32 top : 8;
} Obj5C;

void sub_08F72B6C(Obj5C *o) {
    if (o->timer != 0 && o->timer != 0) {
        o->timer--;
        if (!(o->flags & 8)) {
            u32 t = o->timer;
            if (t > 59) t = 59;
            o->timer = t;
        }
    }
    if ((o->flags & 0xC) == 0xC && o->timer == 0) {
        o->timer = 360;
    }
}
