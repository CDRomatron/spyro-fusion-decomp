/* identical to sub_08F6F858 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[4]; s32 shift; u8 pad2[8]; s32 val; } D1D28;
extern D1D28 D_03001A50;
extern void mpPushOamEntry(s32, s32);
void sub_08F8F030(void *, s32, s32);

typedef struct {
    u8 *idxTab;
    u8 pad4[8];
    s32 fC;
    s32 f10;
    u8 pad14[4];
    s32 f18;
    u8 pad1C[8];
    union {
        u32 attr01;
        struct {
            u16 attr0;
            u16 x:9;
            u16 x_hi:7;
        } s;
    } a;
    u16 tile:10;
    u16 tile_hi:6;
} Obj6F858;

void sub_08F911F0(Obj6F858 *o, u8 idx, s32 v) {
    o->a.s.x = v;
    o->tile = D_03001A50.val << D_03001A50.shift;
    mpPushOamEntry(o->a.attr01, *(u16 *)((u8 *)o + 0x28));
    sub_08F8F030(&D_03001A50, o->f18 + o->f10 * o->idxTab[idx], o->fC);
}
