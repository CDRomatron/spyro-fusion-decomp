typedef struct { s32 a, b; } Vec2i;
typedef struct { s32 a, b, c; } Vec3i;
struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; u8 pad[0xC]; u8 x10; };

Vec2i *sub_0801C024(void *);
void sub_0801BEBC(void *);
void sub_0801C77C(void *);
void sub_0802FC68(void *);
void sub_080304D0(void *, s32);
void sub_0802B0DC(s32, void *, s32);
Vec3i *sub_0801D318(void *);
void sub_0801D3C8(void *, s32, s32);
void sub_0801D400(void *, s32, s32);
void sub_0801D438(void *, s32);
void sub_0801D9AC(void *, s32);
extern u8 D_082C9B0C[];

void sub_0801C45C(u8 *arg0) {
    *(Vec2i *)(arg0 + 0x26C) = *sub_0801C024(arg0);
    sub_0801BEBC(arg0);
    sub_0801C77C(arg0);
}

void sub_0801C480(u8 *arg0) {
    struct VObj *o;
    sub_0802FC68(arg0);
    o = *(struct VObj **)(arg0 + 0x264);
    if (o->x10 != 0) {
        struct VEntry *vt = o->vt;
        ((void (*)(void *))vt[3].fn)((u8 *)o + vt[3].delta);
    }
}

void sub_0801C4C0(u8 *arg0, s32 arg1) {
    struct VObj *o;
    *(u32 *)arg0 = 0x02003880;
    o = *(struct VObj **)(arg0 + 0x264);
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[0].fn((u8 *)o + vt[0].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}

void sub_0801C3F0(u8 *arg0) {
    sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x264) + 0x1C0), D_082C9B0C, 0);
    *(Vec3i *)(arg0 + 0x1A0) = *sub_0801D318(arg0);
    sub_0801D438(arg0, 1);
    sub_0801D9AC(arg0, 1);
    sub_0801D400(arg0, 1, 0);
    sub_0801D3C8(arg0, 1, 0);
    *(s32 *)(arg0 + 0x1E4) = 0;
}
