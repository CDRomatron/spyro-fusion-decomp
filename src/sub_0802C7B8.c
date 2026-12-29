typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b; } Pair;
typedef struct { s32 type; s32 size; void *data; } Msg;
typedef struct { void *vt; u8 pad4[0x27C]; s32 f280; Pair f284; } Obj;

extern u8 D_02005628[];
extern Pair D_0805F1D4;
void *initPlayerCharacterWithSavedHealth(Obj *o, s32 a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5);
void sendGameMessage(Msg *m);

void *sub_0802C7B8(Obj *o, s32 a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5, s32 a6)
{
    Msg m;
    s32 *p;
    u8 b4 = (&a4)->b;
    u8 b5 = a5.b;
    initPlayerCharacterWithSavedHealth(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5});
    o->vt = D_02005628;
    o->f284 = D_0805F1D4;
    p = &o->f280;
    *p = a6 + 1;
    m.type = 2;
    m.size = 6;
    m.data = p;
    sendGameMessage(&m);
    return o;
}
