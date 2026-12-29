typedef struct {
    u8 pad0[0x14];
    u8 anim[0x4C];
    u16 f60_0:1;
    u16 f60_1:1;
    u16 f60_2:3;
    u16 kind:4;
    u16 f60_9:7;
} O6DB64;
extern u8 D_02010234[];
extern u8 D_020102CC[];
extern u8 D_0201035C[];
void *sub_08F73B40(void);
void sub_08F73D9C(void *, void *, s32);
void playMpSpriteAnimation(void *, void *, s32);

void consumeBall(O6DB64 *o) {
    o->f60_1 = 1;
    if (o->kind == 2) {
        sub_08F73D9C(sub_08F73B40(), D_02010234, 0x100);
        playMpSpriteAnimation(o->anim, D_020102CC, 0);
    } else if (o->kind == 1) {
        sub_08F73D9C(sub_08F73B40(), D_02010234, 0x100);
        playMpSpriteAnimation(o->anim, D_0201035C, 0);
    }
}
