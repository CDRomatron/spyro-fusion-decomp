typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_080DD240[];
void *allocateObject(s32);
void *initLevelObjectBase(void *, void *, s64, Byte1, Byte1, s32);
void setObjectState(s32, s32);
void sub_080168D0(u8 *p) {
    s64 xy = *(s64 *)(p + 0x178);
    s32 v = 0;
    s32 off = 0x1E4;
    void *alloc = allocateObject(off);
    v = (s32)initLevelObjectBase(alloc, D_080DD240, xy, (Byte1){v}, (Byte1){v}, v);
    if (v) setObjectState(v, 2);
    *(s32 *)(p + 0x1E0) = *(s32 *)(p + off);
}
