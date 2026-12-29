typedef struct { s32 a, b, c; } V12;
extern const V12 D_0805F28C;
extern const V12 D_0805F298;
void setInterpPosition(void *, V12 *);

void sub_0802F8F4(u8 *o)
{
    V12 v;
    if (*(*(u8 **)(o + 0x1C0) + 0x29)) {
        v = D_0805F28C;
        setInterpPosition(*(u8 **)(o + 0x1BC) + 0x18, &v);
    } else {
        v = D_0805F298;
        setInterpPosition(*(u8 **)(o + 0x1BC) + 0x18, &v);
    }
}
