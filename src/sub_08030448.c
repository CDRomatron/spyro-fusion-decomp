typedef struct { u8 pad[0x15C]; u8 flag; u8 pad2[4]; } Obj48;
u8 sub_080303E4(void *, void *);
u8 sub_0800C980(void *, void *);
u8 sub_08030448(Obj48 *o, void *x) {
    u8 r;
    if ((s32)(o->flag << 0x1C) < 0) r = sub_080303E4(o, x);
    else r = sub_0800C980(o, x);
    return r;
}
