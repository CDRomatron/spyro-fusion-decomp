typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
s32 getRandomNumber(void);
void *allocateObject(s32 size);
void *initLevelObjectBase(void *p, void *d, Vec2s pos, Byte1 a, Byte1 b, s32 c);
void setObjectState(void *, s32);
extern u8 D_080DD348[];
extern u8 D_080DD31C[];

void sub_080035D8(u8 *o) {
    Vec2s pos = *(Vec2s *)(o + 0x178);
    void *r = 0;
    if (getRandomNumber() & 0x100)
        r = initLevelObjectBase(allocateObject(0x1E4), D_080DD348, pos, (Byte1){(s32)r}, (Byte1){(s32)r}, (s32)r);
    else
        r = initLevelObjectBase(allocateObject(0x1E4), D_080DD31C, pos, (Byte1){(s32)r}, (Byte1){(s32)r}, (s32)r);
    if (r != NULL) setObjectState(r, 2);
}
