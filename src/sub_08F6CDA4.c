void multibootResetLink(void);
extern u8 gMultibootLinkActive;
void sub_08F6CDA4(void) {
    multibootResetLink();
    gMultibootLinkActive = 1;
}

s32 sub_08F7106C(u8 *a) {
    return *(s32 *)(a + 0x24);
}

typedef struct {
    u8 pad[0x5C];
    u8 b5C;
    u8 pad2[3];
    s32 w60;
} ObjC54;
void sub_08F72C54(ObjC54 *o) {
    o->b5C = (o->b5C & 0xF) | 0x70;
    o->w60 = (o->w60 & 0xFF0000FF) | 0x12C00;
}

typedef struct { s32 x, y; } Pt;
typedef struct { u8 pad[0xC]; s32 x; s32 y; } ObjC78;
extern s32 D_0200E770[2];
s32 divideOv1(s32, s32);
s32 sub_08F72C44();
s32 isBallTouchingPaddle(ObjC78 *a, Pt *b) {
    s32 dx = b->x - a->x;
    s32 dx2 = dx * dx;
    s32 dy = b->y - a->y;
    s32 dy2 = dy * dy;
    s32 rx = D_0200E770[0];
    s32 ry = D_0200E770[1];
    s32 r;
    s32 sum;
    if (sub_08F72C44(a) & 1) {
        s32 t = rx;
        rx = ry;
        ry = t;
    }
    r = 0;
    sum = divideOv1(dx2, rx);
    sum += divideOv1(dy2, ry);
    if (sum <= 0x10000)
        r = 1;
    return r;
}
