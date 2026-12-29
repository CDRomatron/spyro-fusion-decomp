extern u8 D_02001270[];
struct Ent30 { s32 v; u8 pad[0x2C]; };
extern struct Ent30 D_080DBFA8[][18];
void initLevelIconObject(void *, s32, s32, s32, s32, s32, s32, s32);
void getGameProgress(void);
s32 getCurrentWorld(void);
struct Obj { void *vt; u8 pad[0x1A4 - 4]; s32 x1A4; u8 pad2[0x1DC - 0x1A8]; s32 x1DC; s32 x1E0; s32 x1E4; u8 pad3[4]; u8 x1EC; };

struct Obj *sub_080022A4(struct Obj *o, s32 p1, s32 p2, s32 p3, s32 a, s32 b, s32 c, s32 d) {
    initLevelIconObject(o, p1, p2, p3, a, b, c, d);
    o->vt = D_02001270;
    getGameProgress();
    o->x1E4 = D_080DBFA8[getCurrentWorld()][b].v;
    o->x1E0 = b;
    o->x1DC = d;
    o->x1EC = 1;
    o->x1A4 = a;
    return o;
}
