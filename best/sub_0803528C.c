struct Vec3 { s32 x, y, z; };
struct Interp { struct Vec3 cur; struct Vec3 next; };
typedef struct { u8 b; } __attribute__((packed)) Byte1;

extern struct Vec3 D_080DBB14;

void sub_0800032C(struct Interp *p, struct Vec3 *v);
void sub_0801D9D0(void *arg0, s32 arg1, s32 arg2, s32 arg3, Byte1 a4, Byte1 a5, Byte1 a6);
void *sub_08036DBC(s32);
void *sub_0802F9DC(void *a0, s32 a1, void *a2, u8 a3, Byte1 a4);

void *sub_0803528C(void *arg0, s32 arg1, s32 arg2, s32 arg3, Byte1 arg4, Byte1 arg5)
{
    struct Vec3 vec;
    s32 off;
    void *p25C;
    void *ret;
    u8 *pp, *a178;
    u8 v28;
    Byte1 v29, b4, b5;

    b4 = arg4;
    b5 = arg5;
    sub_0801D9D0(arg0, arg1, arg2, arg3, b4, b5, (Byte1){0});
    *(void **)arg0 = (void *)0x02006470;
    vec = D_080DBB14;
    sub_0800032C(*(struct Interp **)((u8 *)arg0 + 0x1BC), &vec);
    off = 0x25C;
    p25C = (void *)((u8 *)arg0 + off);
    ret = sub_08036DBC(off - 0x80);
    a178 = (u8 *)arg0 + 0x178;
    pp = *(u8 **)((u8 *)arg0 + 0x1C0);
    v28 = pp[0x28];
    v29.b = pp[0x29];
    *(void **)p25C = sub_0802F9DC(ret, (s32)0x0829E670, a178, v28, v29);
    return arg0;
}
