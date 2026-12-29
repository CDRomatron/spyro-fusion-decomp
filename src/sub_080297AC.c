typedef struct { s32 a, b, c; } Copy3;
typedef struct {
    s32 x00, x04, x08, x0C, x10, x14, x18, x1C, x20, x24;
    Copy3 x28;
    u8 pad[0x58 - 0x34];
    u8 x58, x59, x5A, x5B;
} Obj;
extern Obj *D_02000ECC;
extern void *D_02006FD8;
extern s32 D_080D94A0;
extern Copy3 D_080E8678;
extern void *sub_08031A60(s32);
extern void addVBlankCallback(void *);
extern void setInterruptHandler(s32, void *);
extern void sub_08029D60(void);
extern void sub_08029D54(void);

Obj *sub_080297AC(Obj *o) {
    void **pfd;
    s32 k;
    u16 ie;
    D_02000ECC = o;
    pfd = &D_02006FD8;
    *pfd = sub_08031A60(0x1000);
    o->x00 = 0;
    o->x04 = D_080D94A0;
    o->x08 = 0x100;
    o->x14 = 0x100;
    o->x10 = 0x100;
    o->x1C = 0x100;
    o->x28 = D_080E8678;
    o->x59 = 0;
    o->x58 = 0;
    o->x5B = 0;
    o->x5A = 0;
    o->x20 = 0;
    addVBlankCallback(sub_08029D60);
    setInterruptHandler(2, sub_08029D54);
    k = 0xD4;
    *(vu32 *)0x04000004 = (*(vu32 *)0x04000004 & 0xFFFF00FF) | (k << 6) | 0x20;
    ie = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = ie | 4;
    return o;
}
