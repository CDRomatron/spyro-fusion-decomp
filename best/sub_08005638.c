#define F(expr, type, off) (*(type)((u8 *)(expr) + (off)))
typedef struct { s16 off; s16 pad; s32 arg; } R;

u32 sub_08000278(u8 *, s32);
u8 *sub_0801E6C8(u8 *);

void sub_08005638(u8 *arg0) {
    s32 var_r0, var_r1, mask, t;
    R *r;

    var_r1 = 0;
    if (F(arg0, s32 *, 0x280) == 0) {
        if (F(arg0, s32 *, 0x26C) == 0) var_r1 = 1;
        if (F(arg0, s32 *, 0x270) == 0) var_r1 = 1;
    }
    if (var_r1 != 0) {
        var_r1 = 0;
        F(arg0, s32 *, 0x1A4) = var_r1;
        var_r0 = 0x130;
        goto block_10;
    }
    r = (R *)F(arg0, u8 **, 0);
    r = (R *)((u8 *)r + 0xC8);
    t = sub_08000278(arg0 + r->off, r->arg) >> 5;
    if ((t & (mask = 1)) ||
        ((r = (R *)F(arg0, u8 **, 0)), (r = (R *)((u8 *)r + 0xC8)),
         ((sub_08000278(arg0 + r->off, r->arg) >> 4) & mask))) {
        var_r0 = 0x128;
block_10:
        sub_08000278(arg0 + ((R *)(F(arg0, u8 **, 0) + var_r0))->off,
                     ((R *)(F(arg0, u8 **, 0) + var_r0))->arg);
        return;
    }
    if (((F(sub_0801E6C8(arg0), u8 *, 8) >> 1) & mask) != 0) {
        sub_08000278(arg0 + ((R *)(F(arg0, u8 **, 0) + 0x160))->off,
                     ((R *)(F(arg0, u8 **, 0) + 0x160))->arg);
    }
}
