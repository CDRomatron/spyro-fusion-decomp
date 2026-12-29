typedef struct { u8 pad0[0xC]; s32 stage; } Anim4B84;
typedef struct { s32 f0; s32 id; } Msg4B84;
typedef struct { s32 type; s32 sub; s32 index; } Event4B84;
typedef struct {
    u8 pad0[0x1C0];
    Anim4B84 *anim;
    u8 pad1C4[0x1C];
    s32 index;
    u8 done;
    u8 single;
} Obj4B84;
extern u8 D_080E8894[];
extern u8 D_080E88A0[];
void setSpriteFrame(Anim4B84 *a, s32 stage);
void setSpriteAnimationMode(Anim4B84 *a, s32 b);
s32 getSoundPlayer(void);
void playSound(s32 o, void *p, s32 arg2);
void sub_08004AB8(Obj4B84 *o, u8 arg);
void sendGameMessage(Event4B84 *e);
u8 handleDefaultMessage(Obj4B84 *o, Msg4B84 *m);

u8 sub_08004B84(Obj4B84 *o, Msg4B84 *m) {
    u8 ret = 0;
    if (o->done == 0) {
        switch (m->id) {
        case 0x2C:
        case 0x2D: {
            s32 stage = o->anim->stage + 1;
            if (stage <= 2) {
                setSpriteFrame(o->anim, stage);
                if (stage > 1 || o->single) {
                    Event4B84 e;
                    playSound(getSoundPlayer(), D_080E8894, 0x100);
                    setSpriteAnimationMode(o->anim, 0);
                    sub_08004AB8(o, 1);
                    e.type = 9;
                    e.sub = 4;
                    e.index = o->index;
                    sendGameMessage(&e);
                } else {
                    playSound(getSoundPlayer(), D_080E88A0, 0x100);
                }
            }
            ret = 1;
            break;
        }
        default:
            ret = handleDefaultMessage(o, m);
            break;
        }
    }
    return ret;
}
