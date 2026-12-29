typedef struct {
    u8 pad0[0x14];
    u8 f14;
    u8 pad15;
    u16 f16;
    u8 f18;
    u8 f19[3];
    u8 f1C;
    u8 f1D;
    u8 f1E;
    u8 pad1F[9];
    u8 *p28;
    u8 pad2C[0x1C];
    u8 f48;
    u8 f49;
    u8 f4A;
    u8 f4B;
} Obj;

extern u16 D_020090A4[];

s32 sub_08034994(Obj *o);
s32 processLinkTransferSendState(Obj *o);
void sub_08034950(void);
void sub_08034690(Obj *o);
s32 sub_0803461C(Obj *o, u16 v);
s32 sub_0803B318(Obj *o);

#define SIOMULTI(i) (*(vu16 *)(0x04000120 + (i) * 2))

static inline void Reset(Obj *o) {
    o->f1E = 0;
    o->f18 = 0;
    o->f1D = 0;
    o->f4A = 0xF;
    o->f48 = 0;
    o->f16 = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x2003;
    *(vu16 *)0x0400012A = 0;
}

s32 sub_08034044(Obj *o) {
    s32 i;
    s32 v;
    s32 k;

    if (sub_08034994(o) != 0) {
        return 0;
    }
    if (o->f4A > 0xF) {
        o->f4A--;
        return 0;
    }
again:
    if (o->f48 != 0) {
        o->f48 = 0;
        i = *(vu16 *)0x04000128 & 0xFC;
        if (i != 8) {
            Reset(o);
            return i ^ 8;
        }
    }
    if (o->f18 >= 0xE0) {
        i = processLinkTransferSendState(o);
        if (i != 0) {
            return i;
        }
        if (o->f4B == 1 && o->f18 > 0xE1) {
            if (sub_08034994(o) == 0) {
                sub_08034950();
                goto again;
            }
        }
        if (sub_08034994(o) == 0) {
            if (o->f16 == 0) {
                Reset(o);
                return 0x71;
            }
            o->f16--;
        }
        return 0;
    }
    switch (o->f18) {
    case 0:
        k = 0xE;
        for (i = 3; i != 0; i--) {
            u32 w = SIOMULTI(i);
            if (w != 0xFFFF) {
                break;
            }
            k >>= 1;
        }
        k &= 0xE;
        o->f1D = k;
        for (i = 3; i != 0; i--) {
            v = SIOMULTI(i);
            if ((o->f1E >> i) & 1) {
                if (v != ((1 << i) | 0x7200)) {
                    k = 0;
                    break;
                }
            }
        }
        o->f1E &= k;
        if (k == 0) {
            o->f4A = 0xF;
        }
        if (o->f4A == 0) {
            if (o->f1D != o->f1E) {
                sub_08034690(o);
                goto case1;
            }
        } else {
            o->f4A--;
        }
    send62:
        return sub_0803461C(o, o->f1E | 0x6200);
    case 1:
    case1:
        o->f49 = 0;
        for (i = 3; i != 0; i--) {
            v = SIOMULTI(i);
            if ((v >> 8) == 0x72) {
                D_020090A4[i - 1] = v;
                v &= 0xFF;
                if (v == (1 << i)) {
                    o->f49 |= v;
                }
            }
        }
        if (o->f1D != o->f49) {
            goto send62;
        }
        o->f18 = 2;
        return sub_0803461C(o, o->f49 | 0x6100);
    case 2:
        for (i = 3; i != 0; i--) {
            if ((o->f49 >> i) & 1) {
                u16 w = SIOMULTI(i);
                if (w != D_020090A4[i - 1]) {
                    o->f49 ^= 1 << i;
                }
            }
        }
        goto check;
    case 0xD0:
        k = 1;
        for (i = 3; i != 0; i--) {
            v = SIOMULTI(i);
            o->f19[i - 1] = v;
            if ((o->f49 >> i) & 1) {
                if ((v >> 8) != 0x72 && (v >> 8) != 0x73) {
                    Reset(o);
                    return 0x60;
                }
                if (v == D_020090A4[i - 1]) {
                    k = 0;
                }
            }
        }
        if (k == 0) {
            return sub_0803461C(o, o->f1C | 0x6300);
        }
        o->f18 = 0xD1;
        k = 0x11;
        for (i = 3; i != 0; i--) {
            k += o->f19[i - 1];
        }
        o->f14 = k;
        return sub_0803461C(o, (k & 0xFF) | 0x6400);
    case 0xD1:
        for (i = 3; i != 0; i--) {
            v = SIOMULTI(i);
            if ((o->f49 >> i) & 1) {
                if ((v >> 8) != 0x73) {
                    Reset(o);
                    return 0x60;
                }
            }
        }
        i = sub_0803B318(o);
        if (i == 0) {
            o->f18 = 0xE0;
            o->f16 = 400;
            return 0;
        }
        Reset(o);
        o->f4A = 0x1E;
        return 0x70;
    default:
        for (i = 3; i != 0; i--) {
            if ((o->f49 >> i) & 1) {
                v = SIOMULTI(i);
                if ((v >> 8) != 0x62 - (o->f18 >> 1) || (v & 0xFF) != (1 << i)) {
                    o->f49 ^= 1 << i;
                }
            }
        }
        if (o->f18 == 0xC4) {
            o->f1E = o->f49 & 0xE;
            o->f18 = 0;
            goto send62;
        }
    check:
        if (o->f49 == 0) {
            Reset(o);
            return 0x50;
        }
        o->f18 += 2;
        if (o->f18 == 0xC4) {
            goto send62;
        }
        i = sub_0803461C(o, (o->p28[o->f18 - 3] << 8) | o->p28[o->f18 - 4]);
        if (i != 0) {
            return i;
        }
        if (o->f4B == 1) {
            sub_08034950();
            goto again;
        }
        return 0;
    }
}
