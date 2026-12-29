typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2;
typedef struct { u32 :1, f1:1, f2:1, :2, f5:1, :2; } Flags15C;
extern u8 D_02003D50[];
extern u8 gInput[];
extern s32 gFrameCounter;
void initSpriteLevelObject(void *, s32, Vec2 *, Byte1, Byte1);
void allocateObject(s32);
s32 sub_08019D04(void);
void sub_0800DBA0(void *, s32);
void sub_0800DCFC(void *, s32);
static inline void SetF5(u8 *o, u32 v) { ((Flags15C *)(o + 0x15C))->f5 = v; }
static inline void SetF1(u8 *o, u32 v) { ((Flags15C *)(o + 0x15C))->f1 = v; }
static inline void SetF2(u8 *o, u32 v) { ((Flags15C *)(o + 0x15C))->f2 = v; }
void *sub_0801E6F4(u8 *o, s32 arg1, Vec2 pos, volatile Byte1 a, volatile Byte1 b, s32 arg5)
{
    volatile Byte1 *pa = &a;
    volatile Byte1 *pb = &b;
    Byte1 va = *pa;
    Byte1 vb = *pb;
    initSpriteLevelObject(o, arg1, &pos, va, vb);
    *(void **)o = D_02003D50;
    SetF5(o, 1);
    SetF1(o, 1);
    SetF2(o, 1);
    allocateObject(0x30);
    sub_0800DBA0(o, sub_08019D04());
    sub_0800DCFC(o, 0x3F);
    *(s32 *)(o + 0x1DC) = gFrameCounter;
    *(void **)(o + 0x1E0) = gInput;
    return o;
}
