extern u8 D_082A1FB0[];
void playSpriteAnimation(void *, s32, s32);
typedef struct { u8 pad[0x1C0]; void *p; u8 pad2[0x18]; s32 f; } O2249C;
void sub_0802249C(O2249C *o, s32 arg1) {
    if (arg1 == 1)
        playSpriteAnimation(o->p, (s32)D_082A1FB0, 0);
    o->f = arg1;
}
