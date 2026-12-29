struct Anim29 { u8 pad[0x15]; u8 count; };
struct Timer29 { u8 a; };
struct Obj29ED8 {
    u8 pad[0x1C0];
    struct Timer29 *timer;
    u8 pad2[0x18];
    u8 flag;
    u8 pad3[3];
    s32 kind;
};
extern struct Anim29 D_082E6BDC, D_082E6BF4, D_082E6C0C, D_082E6C24;
extern void playSpriteAnimation(struct Timer29 *, struct Anim29 *, s32);

void sub_08029ED8(struct Obj29ED8 *arg0) {
    if (arg0->flag != 0) {
        playSpriteAnimation(arg0->timer, &D_082E6BF4, 0);
        return;
    }
    switch (arg0->kind) {
    case 4:
        playSpriteAnimation(arg0->timer, &D_082E6C24, 0);
        return;
    case 3:
        playSpriteAnimation(arg0->timer, &D_082E6BDC, 0);
        return;
    case 2:
        playSpriteAnimation(arg0->timer, &D_082E6C0C, 0);
        return;
    }
}
