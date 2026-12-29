struct Vec3 { s32 x, y, z; };
struct Interp { struct Vec3 cur; struct Vec3 next; };
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;

extern struct Vec3 D_080DBB14;

void setInterpPosition(struct Interp *p, struct Vec3 *v);
void initPlayerCharacter(void *arg0, s32 arg1, s32 arg2, s32 arg3, Byte1 a4, Byte1 a5, Flex1 a6);
void *allocateObject(s32);
void *initSpriteLevelObject(void *a0, s32 a1, void *a2, u8 a3, Byte1 a4);

void *sub_0803528C(void *arg0, s32 arg1, s32 arg2, s32 arg3, Byte1 arg4, Byte1 arg5)
{
    struct Vec3 vec;
    u8 *pp;
    Byte1 v29;
    u8 *self = arg0;
    u8 x4 = arg4.b, x5 = arg5.b;

    initPlayerCharacter(self, arg1, arg2, arg3, (Byte1){x4}, (Byte1){x5}, (Flex1){{0},{}});
    *(void **)self = (void *)0x02006470;
    vec = D_080DBB14;
    setInterpPosition(*(struct Interp **)(self + 0x1BC), &vec);
    {
        void **p25C = (void **)(self + 0x25C);
        void *ret = allocateObject(0x1DC);
        u8 *a178 = self + 0x178;
        u8 v28;
        pp = *(u8 **)(self + 0x1C0);
        v28 = pp[0x28];
        v29.b = pp[0x29];
        *p25C = initSpriteLevelObject(ret, (s32)0x0829E670, a178, v28, v29);
    }
    return self;
}
