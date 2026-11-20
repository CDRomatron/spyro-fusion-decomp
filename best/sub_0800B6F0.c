typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a; s32 b; } Pair;
void *sub_08036DBC(s32 a);
void *sub_08021300(void *a, s32 b, s32 c, s32 d, Byte1 e, Byte1 f, s32 g);
void sub_0802162C(void);
void sub_08012028(void *o, s32 v);
s32 sub_08029C8C(void);
void sub_08029B0C(s32 a, s32 b, s32 c);

void sub_0800B6F0(u8 *o) {
    volatile Pair pos;
    void *r;
    Byte1 z;
    s32 a, b, pa;

    *(s32 *)(o + 0x1E4) = 0xA;
    pos = *(Pair *)(o + 0x178);
    r = sub_08036DBC(0x1E4);
    pa = pos.a;
    z.b = 0;
    r = sub_08021300(r, 0x080DD0B4, pa, pos.b, z, z, 0);
    if (r != NULL) {
        sub_0802162C();
        pos.b += 0xFFFFB000;
        a = pos.a;
        b = pos.b;
        *(s32 *)((u8 *)r + 0x178) = a;
        *(s32 *)((u8 *)r + 0x17C) = b;
        sub_08012028(r, 2);
        sub_08029B0C(sub_08029C8C(), 0x080E89B4, 0x100);
    }
}
