typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
extern u8 D_020010B0;
extern u8 D_0828A184;
extern s32 D_0803C7E4[3];
extern s32 D_0803C7F0;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
u8 *sub_0802F9DC(u8 *o, void *arg1, Vec2i *pos, s32 arg3, Flex1 arg4);
#define sub_0802F9DC(o, a, p, c, d) sub_0802F9DC(o, a, p, c, (Flex1){{0}, {}})
void sub_080017A8(void *o, s32 v);
void sub_080017B4(u8 *o, s32 v);
u8 *sub_08036DBC(s32 size);
u8 *sub_0802B4D4(u8 *o, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5, Byte1 arg6);
void sub_0802B910(u8 *o, s32 v);
void sub_0802B8CC(u8 *o, u8 flag);

static inline void SetPos(u8 *o, s32 x, s32 y)
{
    *(s32 *)(o + 0x178) = x;
    *(s32 *)(o + 0x17C) = y;
}

static inline void SetFlag(u8 *flag, s32 on)
{
    *flag = on;
}

u8 *sub_08001320(u8 *o, Vec2i *pos, Vec2i *vel, s32 speed, s32 arg4)
{
    u8 **trail;

    sub_0802F9DC(o, &D_0828A184, pos, 0, (Byte1){0});
    *(u8 **)o = &D_020010B0;
    SetFlag(o + 0x1DC, FALSE);
    SetFlag(o + 0x1DD, FALSE);
    SetFlag(o + 0x1DE, TRUE);
    *(Vec2i *)(o + 0x1E0) = *vel;
    *(s32 *)(o + 0x1E8) = 0;
    *(s32 *)(o + 0x1EC) = 0;
    *(s32 *)(o + 0x1F0) = 0;
    sub_080017B4(o, speed);
    sub_080017A8(o, arg4);
    SetPos(o, pos->x, pos->y);
    trail = (u8 **)(o + 0x1FC);
    {
        Byte1 b = {0};
        *trail = sub_0802B4D4(sub_08036DBC(0x2C), o, 3, D_0803C7E4, &D_0803C7F0, 5, b);
    }
    sub_0802B910(*trail, 1);
    sub_0802B8CC(*trail, 0);
    return o;
}
