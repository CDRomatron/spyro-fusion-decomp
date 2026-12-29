typedef struct { s32 a; s32 type; s32 val; } Msg;
void handleDefaultMessage(void *, Msg *);
void sub_08014DF4(s32, s32);
s32 getGameProgress(void);
void sendGameMessage(Msg *);
void memcpy(void *, const void *, s32);
void memset(void *, s32, s32);

struct S355E { u8 pad[0x1DC]; s32 f1DC; s32 f1E0; };

void sub_080355E8(struct S355E *o, Msg *m) {
    switch (m->type) {
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x1B: {
        Msg a, b, c;
        if (o->f1DC == -1)
            sub_08014DF4(getGameProgress(), o->f1E0);
        else
            sub_08014DF4(getGameProgress(), o->f1DC);
        memset(&c, 0, sizeof(Msg));
        *(s32 *)((u8 *)&c + 4) = 0x24;
        *(s32 *)((u8 *)&c + 8) = o->f1E0;
        memcpy(&b, &c, sizeof(Msg));
        memcpy(&a, &b, sizeof(Msg));
        sendGameMessage(&a);
        break;
    }
    }
    handleDefaultMessage(o, m);
}
