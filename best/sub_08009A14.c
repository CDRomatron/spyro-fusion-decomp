typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a; s32 b; s32 c; } V12;

extern void sub_0802F9DC(void *, s32, s32, u8);

void *sub_08009A14(u8 *o, s32 a1, s32 a2, u8 a3, Byte1 a4)
{
    u8 sp0;
    V12 tmp;
    u8 v;
    s32 k;

    sp0 = a4.b;
    sub_0802F9DC(o, a1, a2, a3);
    *(s32 *)o = 0x02002228;
    *(u8 *)(o + 0x1DC) = 0;
    *(u8 *)(o + 0x1DD) = 0;
    tmp = *(V12 *)0x0805DA10;
    *(V12 *)(o + 0x1A0) = tmp;
    v = *(u8 *)(o + 0x15C);
    k = 3;
    k = -k;
    v = (u8)(v & k);
    k = 5;
    k = -k;
    v = (u8)(v & k);
    *(u8 *)(o + 0x15C) = v;
    *(u8 *)&sp0 = sp0;
    return o;
}
