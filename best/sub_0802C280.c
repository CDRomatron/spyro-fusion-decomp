typedef struct { u8 b[0x15D]; } Obj280;

void sub_0802C280(u8 *o) {
    s32 z = 0;
    Obj280 **p = (Obj280 **)(o + 0x264);
    Obj280 **p2 = p;
    Obj280 *q;

    q = p[0];
    if (q != 0 && (q->b[0xAE << 1] << 31) != 0) p2[0] = (Obj280 *)z;
    q = p2[1];
    if (q != 0 && (q->b[0xAE << 1] << 31) != 0) p2[1] = (Obj280 *)z;
    q = p2[2];
    if (q != 0 && (q->b[0xAE << 1] << 31) != 0) p2[2] = (Obj280 *)z;
    q = p2[3];
    if (q != 0 && (q->b[0xAE << 1] << 31) != 0) p2[3] = (Obj280 *)z;
}
