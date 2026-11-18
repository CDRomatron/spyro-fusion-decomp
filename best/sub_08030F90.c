typedef struct { s32 a, b; } Pair;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
void *sub_0802F9DC(void *, s32, void *, s32, Byte1);
void *sub_080162D8(void *, s32);
void sub_08016214(void *, s32);
void *sub_08030F90(u8 *o, s32 a1, s32 a2) {
    Byte1 z;
    u8 *p;
    u8 *q;
    u8 v;
    s32 k;
    p = o + 0x178;
    z.b = 0;
    sub_0802F9DC(o, a2, p, 0, z);
    *(void **)o = (void *)0x020062D8;
    *(s32 *)(o + 0x1DC) = a1;
    *(s32 *)(o + 0x1E0) = 0;
    *(Pair *)(o + 0x1E4) = *(Pair *)p;
    q = o + 0x1EC;
    sub_080162D8(q, a2);
    *(u8 *)(o + 0x10) = 1;
    sub_08016214(q, 2);
    v = *(u8 *)(o + 0x15C);
    k = 0x21;
    k = -k;
    *(u8 *)(o + 0x15C) = (v & k) | 0x20;
    return o;
}
