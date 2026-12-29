typedef struct Spr Spr;
void playSpriteAnimation(Spr *, void *, s32);
void setSpriteFrame(Spr *, s32);
typedef struct { u8 pad[0x1C0]; Spr *spr; u8 pad2[0x18]; s32 state; } Obj;

void sub_08017928(Obj *o, s32 state) {
    switch (state) {
    case 1:
        playSpriteAnimation(o->spr, (void *)0x082A2010, 0);
        break;
    case 5:
        setSpriteFrame(o->spr, 0);
        playSpriteAnimation(o->spr, (void *)0x082A1FF8, 0);
        break;
    case 6:
        setSpriteFrame(o->spr, 0);
        playSpriteAnimation(o->spr, (void *)0x082A2028, 0);
        break;
    }
    o->state = state;
}
