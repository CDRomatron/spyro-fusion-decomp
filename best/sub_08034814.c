s32 sub_0803461C(void *, u16);

typedef struct {
    u32 f0;
    volatile u32 f4;
    u8 pad8[0xE];
    u16 f16;
    u8 f18;
    u8 pad19[4];
    u8 f1D;
    u8 f1E;
    u8 pad1F[9];
    u8 *p28;
    u8 pad2C[0x1C];
    u8 f48;
    u8 pad49;
    u8 f4A;
} Obj;

s32 sub_08034814(Obj *o) {
    s32 flags;
    u16 r1;
    s32 r4;
    u32 v;
    switch (o->f18) {
    case 0xE0:
reset:
        r1 = 0;
        o->f18 = 0xE1;
        o->f4 = 0;
        o->f0 = 0x100000;
        goto call;
    case 0xE7:
    case 0xE8:
        r4 = 3;
        flags = o->f1E;
        goto special;
    default:
        flags = o->f1E;
        {
            s32 mask = 1;
            {
                u16 vio = *(vu16 *)0x04000126;
                if (((flags >> 3) & mask) && vio != o->f4) goto reset;
            }
            {
                u16 vio = *(vu16 *)0x04000124;
                if (((flags >> 2) & mask) && vio != o->f4) goto reset;
            }
            {
                u16 vio = *(vu16 *)0x04000122;
                if (((flags >> 1) & mask) && vio != o->f4) goto reset;
            }
        }
        o->f18++;
        o->f4 = (u16)o->f0;
        if (o->f0 == 0) {
            v = o->p28[0xAC] | (o->p28[0xAD] << 8);
            o->f4 = v;
            o->f0 = v << 5;
        }
        o->f0 = o->f0 >> 5;
        break;
    }
common:
    r1 = (u16)o->f0;
    goto call;
special:
    do {
        v = *(vu16 *)(0x04000120 + r4 * 2);
        if (((flags >> r4) & 1) && v != o->f4) goto fail;
    } while (--r4);
    o->f18++;
    if (o->f18 == 0xE9) return 0;
    v = o->p28[0xAE] | (o->p28[0xAF] << 8);
    o->f0 = v;
    o->f4 = v;
    goto common;
call:
    return sub_0803461C(o, r1);
fail:
    o->f1E = 0;
    o->f18 = 0;
    o->f1D = 0;
    o->f4A = 0xF;
    o->f48 = 0;
    o->f16 = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x2003;
    *(vu16 *)0x0400012A = 0;
    return 0x71;
}
