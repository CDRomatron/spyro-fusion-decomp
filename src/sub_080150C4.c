void handleDefaultMessage(void);
void sub_080150BC(void) { handleDefaultMessage(); }

typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
typedef struct {
    void *vt;
    u8 pad[0x158];
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 f3:5;
    u8 pad2[0x1A4 - 0x15D];
    s32 a4;
    u8 pad3[0x1DC - 0x1A8];
    s32 a5;
} Obj150;
void initSpriteLevelObject(void *, s32, Vec2i *, s32, Byte1);
extern u8 D_02002B50[];

Obj150 *sub_080150C4(Obj150 *o, s32 a1, Vec2i pos, s32 a4, s32 a5)
{
    initSpriteLevelObject(o, a1, &pos, 0, (Byte1){0});
    o->vt = D_02002B50;
    o->a5 = a5;
    o->a4 = a4;
    o->f1 = 0;
    o->f2 = 0;
    return o;
}

void removeObject(void *);
void sub_080150A0(u8 *o)
{
    if (**(u8 **)(o + 0x1C0) != 0)
        removeObject(o);
}

void sub_08015114(void)
{
    s32 *p = (s32 *)0x02006BF0;
    s32 a = 0x46;
    s32 b = 0x28;
    s32 c = 0x64;
    s32 d = 0xA0;
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
}
