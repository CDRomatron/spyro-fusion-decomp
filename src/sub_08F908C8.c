extern "C" {
struct Timers {
    u32 flag:1;
    u32 active:16;
    u32 cooldown:16;
    u32 rest:31;
} __attribute__((packed, aligned(4)));

struct Obj908C8 {
    u8 pad0[0xC8];
    Timers t;
};

struct Input908C8 {
    u8 pressed:1;
};

extern u8 D_0200F4B4[];
Timers *sub_08F903B8(Obj908C8 *);
void *sub_08F95DA0(void);
void sub_08F95FFC(void *, void *, s32);

void sub_08F908C8(Obj908C8 *o, Input908C8 *in) {
    Timers *t = &o->t;
    if (t->active != 0) {
        if (--t->active == 0)
            o->t.cooldown = 0x78;
    }
    if (sub_08F903B8(o)->cooldown != 0)
        o->t.cooldown--;
    if (in->pressed && sub_08F903B8(o)->cooldown == 0 && sub_08F903B8(o)->active == 0) {
        sub_08F95FFC(sub_08F95DA0(), D_0200F4B4, 0x100);
        t->active = 0x3C;
    } else if (!in->pressed && sub_08F903B8(o)->active != 0) {
        o->t.cooldown = 0x3C - t->active;
        t->active = 0;
    }
}
}
