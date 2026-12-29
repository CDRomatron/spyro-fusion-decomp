extern void *D_0805DE24;
extern void *D_0805DE28;
extern void *D_0805DE2C;
extern void *D_0805DE30;
void playSpriteAnimation(void *, void *, s32);
struct O15AB4 { u8 pad[0x18]; u8 *x18; };
void updateHealthIconAnimation(struct O15AB4 *o, u32 n) {
    switch (n) {
    case 4:
        playSpriteAnimation(*(void **)(o->x18 + 0x20), D_0805DE24, 0);
        break;
    case 3:
        playSpriteAnimation(*(void **)(o->x18 + 0x20), D_0805DE28, 0);
        break;
    case 2:
        playSpriteAnimation(*(void **)(o->x18 + 0x20), D_0805DE2C, 0);
        break;
    case 0:
    case 1:
        playSpriteAnimation(*(void **)(o->x18 + 0x20), D_0805DE30, 0);
        break;
    }
}
