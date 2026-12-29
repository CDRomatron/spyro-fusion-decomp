extern void setInterpPosition(void *, void *);
extern void playSpriteAnimation(void *, void *, s32);
extern void memset(void *, s32, s32);
extern u32 D_0803C940[3];
extern u8 D_0829AAFC[];
extern u8 D_082BFA38[];

struct Inner3CF4 { u8 pad[0x1C0]; void *p; };
struct Obj3CF4 {
    u8 p0[0x1BC];
    u8 *p1BC;
    void *p1C0;
    u8 p1[0x24];
    void *p1E8;
    u8 p2[4];
    u8 b1F0;
    u8 p3[0x1B];
    s32 w20C;
};
struct W3 { u32 a, b, c; };

void sub_08003CF4(struct Obj3CF4 *o) {
    u8 sp0[0xC];
    struct W3 spC;
    if (o->b1F0 != 0) {
        o->b1F0 = 0;
        playSpriteAnimation(*(void **)((u8 *)o->p1E8 + 0x1C0), &D_082BFA38, 0);
    }
    playSpriteAnimation(o->p1C0, &D_0829AAFC, 0);
    memset(sp0, 0, 0xC);
    setInterpPosition(o->p1BC, sp0);
    spC = *(struct W3 *)&D_0803C940;
    setInterpPosition(o->p1BC + 0x18, &spC);
    o->w20C = 4;
}
