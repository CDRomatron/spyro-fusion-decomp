typedef struct { u8 pad[4]; s32 shift; u8 pad2[8]; s32 val; } D1D28;
extern D1D28 gObjTileAllocator;
extern void addOamEntry(s32, s32);
void queueObjTileUpload(void *, s32, s32);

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

void sub_0800C2C4(Obj6F858 *o, u8 idx, s32 v) {
    o->a.s.x = v;
    o->tile = gObjTileAllocator.val << gObjTileAllocator.shift;
    addOamEntry(o->a.attr01, *(u16 *)((u8 *)o + 0x28));
    queueObjTileUpload(&gObjTileAllocator, o->f18 + o->f10 * o->idxTab[idx], o->fC);
}
