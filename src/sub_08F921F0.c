typedef struct { u8 pad[0x1C]; u8 done; } Sub10C;
typedef struct {
    u8 pad0[0xBC];
    u8 active;
    u8 padBD[0x100 - 0xBD];
    s32 f100;
    s32 f104;
    s32 f108;
    Sub10C *f10C;
} Obj921F0;

extern u8 gMpSession[];
void sub_08F92288(Obj921F0 *);
void sub_08F922B8(Obj921F0 *);
void updateHeldItemTimer(Obj921F0 *);
void sub_08F9247C(Obj921F0 *);
void sub_08F93790(Obj921F0 *, Sub10C *);
void updateMultiplayerMatchFrame(Obj921F0 *);
void sub_08F94DBC(Obj921F0 *);
void sub_08F94F68(Obj921F0 *);
void sub_08F94FD4(Obj921F0 *);
void sub_08F950B0(Obj921F0 *, s32 *, s32);
void sub_08F95524(void *, s32);

void sub_08F921F0(Obj921F0 *o) {
    updateMultiplayerMatchFrame(o);
    if (o->active) {
        sub_08F94F68(o);
        sub_08F94DBC(o);
        sub_08F92288(o);
        if (o->f108 != 0) {
            updateHeldItemTimer(o);
            sub_08F95524(gMpSession, o->f100);
        } else {
            sub_08F922B8(o);
            sub_08F95524(gMpSession, -1);
        }
        if (o->f10C != NULL && o->f10C->done) {
            sub_08F93790(o, o->f10C);
            o->f10C = NULL;
        }
        sub_08F9247C(o);
        sub_08F94FD4(o);
        sub_08F950B0(o, &o->f104, 3);
    }
}
