typedef struct {
    u32 b0_0 : 2;
    u32 f04 : 1;
    u32 b0_3 : 5;
    u32 b1_0 : 3;
    u32 f08 : 1;
    u32 f10 : 1;
    u32 b1_5 : 3;
    u32 c2 : 5;
    u32 b2_5 : 3;
    u32 c3 : 5;
    u32 b3_5 : 3;
    s32 w4;
} Cfg;

typedef struct {
    void *vt;
    u8 pad[0x50];
    Cfg cfg;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    u8 f6C;
    u8 f6D;
    u8 f6E;
    s32 f70;
} Obj;

extern void sub_08028944(Obj *);
extern Cfg *getBlendRegisters(void);
extern void applyBlendRegisters(void);
extern u8 D_02002348[];

s32 sub_08009B88(Obj *o, s32 arg1) {
    sub_08028944(o);
    o->vt = D_02002348;
    o->f5C = 0;
    o->f60 = 0x7800;
    o->f64 = 0;
    o->f68 = 0;
    o->f6C = 0;
    o->f6D = 0;
    o->f6E = 1;
    o->f70 = 0;
    o->cfg = *getBlendRegisters();
    getBlendRegisters()->f04 = 1;
    getBlendRegisters()->f08 = 1;
    getBlendRegisters()->f10 = 1;
    getBlendRegisters()->c2 = 15;
    getBlendRegisters()->c3 = 15;
    applyBlendRegisters();
    return o;
}
