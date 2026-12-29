typedef struct { s32 a, b, c; } S12;
typedef struct { u8 pad[8]; u8 *m8; } Spr;
extern s32 calcScriptFrameIndex(void *, s32);
void setSpriteAnimationMode(Spr *, s32);
void playSpriteAnimation(Spr *, void *, s32);
void setSpriteFrame(Spr *, s32);
extern void setObjectInterpPos(u8 *, s32 *, u8);
void sub_0803BCFC(void *, s32, s32);
typedef struct { u8 pad[0x1C0]; Spr *spr; u8 pad2[0x18]; s32 state; } Obj;

void sub_0802DC58(Obj *o, s32 state) {
    S12 tmp;
    switch (state) {
    case 1:
        playSpriteAnimation(o->spr, (void *)0x082A1C98, 0);
        {
            Spr *s = o->spr;
            setSpriteFrame(s, calcScriptFrameIndex((void *)0x02006924, s->m8[0x15]));
        }
        setSpriteAnimationMode(o->spr, 2);
        break;
    case 5:
    case 6:
        sub_0803BCFC(&tmp, 0, sizeof(tmp));
        setObjectInterpPos(o, &tmp, 0);
        break;
    }
    o->state = state;
}
