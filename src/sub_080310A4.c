typedef struct { s32 x, y; } Rect;
extern u8 D_020063A0[];
void initLevelIconObject(void *, s32, s32, s32, s32, s32, s32, s32);

struct Obj310A4 {
    void *vt;
    u8 pad[0x15C - 4];
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 pad15D[0x1A4 - 0x15D];
    s32 f1A4;
    u8 pad1A8[0x1EC - 0x1A8];
    u8 f1EC;
};

void *sub_080310A4(struct Obj310A4 *o, s32 a, s32 b, s32 c, s32 e)
{
    initLevelIconObject(o, a, b, c, 0x17, e, 0, -1);
    o->vt = D_020063A0;
    o->f1A4 = 0x17;
    o->f1 = 0;
    o->f2 = 0;
    o->f1EC = 1;
    return o;
}
