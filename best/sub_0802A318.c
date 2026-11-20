typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 a:1, b:1, c:1, d:5; } Flags;
struct Pair { s32 a, b; };
extern void sub_0802F9DC(u8 *, s32, void *, u8, Byte1);

u8 *sub_0802A318(u8 *o, s32 a1, void *a2, u8 a3, Byte1 a4) {
    Byte1 b;
    b.b = a4.b;
    sub_0802F9DC(o, a1, a2, a3, b);
    *(void **)o = (void *)0x02004FB8;
    *(u8 *)(o + 0x1DC) = 0;
    *(s32 *)(o + 0x1E0) = 0;
    *(s32 *)(o + 0x1E4) = 0;
    *(s32 *)(o + 0x1E8) = 0;
    *(s32 *)(o + 0x1EC) = 0;
    *(struct Pair *)(o + 0x1F0) = *(struct Pair *)(o + 0x178);
    ((Flags *)(o + 0x15C))->b = 0;
    ((Flags *)(o + 0x15C))->c = 0;
    return o;
}
