typedef struct { u8 pad[0x114]; u32 f[1]; } Obj;
extern s16 sub_08008EC0(u16);
extern s16 sub_08008F1C(u16);
extern s16 sub_08008F80(u16);
extern u8 *D_02006950;
extern volatile u32 D_040000D4[];
s32 sub_0801B740(u8 *o8, s32 idx, u16 *src) {
    Obj *o = (Obj *)o8;
    u16 tmp[16];
    u16 *p, *q;
    s32 i;
    u8 *f;
    o->f[idx] = (u32)src;
    f = D_02006950;
    if (f[8] != 0) {
        p = tmp; q = src; i = 15;
        do {
            p[0]=sub_08008EC0(q[0]); p[1]=sub_08008EC0(q[1]);
            p[2]=sub_08008EC0(q[2]); p[3]=sub_08008EC0(q[3]);
            p[4]=sub_08008EC0(q[4]); p[5]=sub_08008EC0(q[5]);
            p[6]=sub_08008EC0(q[6]); p[7]=sub_08008EC0(q[7]);
            p += 8; q += 8; i -= 8;
        } while (i >= 0);
        D_040000D4[0] = (u32)tmp;
        D_040000D4[1] = *(u32 *)(o8 + 0x110) + (idx << 5);
    } else if (f[9] != 0) {
        p = tmp; q = src; i = 15;
        do {
            p[0]=sub_08008F1C(q[0]); p[1]=sub_08008F1C(q[1]);
            p[2]=sub_08008F1C(q[2]); p[3]=sub_08008F1C(q[3]);
            p[4]=sub_08008F1C(q[4]); p[5]=sub_08008F1C(q[5]);
            p[6]=sub_08008F1C(q[6]); p[7]=sub_08008F1C(q[7]);
            p += 8; q += 8; i -= 8;
        } while (i >= 0);
        D_040000D4[0] = (u32)tmp;
        D_040000D4[1] = *(u32 *)(o8 + 0x110) + (idx << 5);
    } else if (f[0xA] != 0) {
        p = tmp; q = src; i = 15;
        do {
            p[0]=sub_08008F80(q[0]); p[1]=sub_08008F80(q[1]);
            p[2]=sub_08008F80(q[2]); p[3]=sub_08008F80(q[3]);
            p[4]=sub_08008F80(q[4]); p[5]=sub_08008F80(q[5]);
            p[6]=sub_08008F80(q[6]); p[7]=sub_08008F80(q[7]);
            p += 8; q += 8; i -= 8;
        } while (i >= 0);
        D_040000D4[0] = (u32)tmp;
        D_040000D4[1] = *(u32 *)(o8 + 0x110) + (idx << 5);
    } else {
        D_040000D4[0] = (u32)src;
        D_040000D4[1] = *(u32 *)(o8 + 0x110) + (idx << 5);
    }
    D_040000D4[2] = 0x80000010;
    return D_040000D4[2];
}
