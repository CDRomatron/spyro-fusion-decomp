typedef struct { s32 a, b, c; } V12;
extern const V12 D_0803CA54;
extern const V12 D_0803CA60;
void sub_0801D8F8(u8 *);
void setInterpPosition(void *, V12 *);

void sub_0800571C(u8 *o)
{
    V12 v;
    sub_0801D8F8(o);
    o[0x269] = 0;
    if (o[0x258]) {
        *(s8 *)(o + 0x15C) &= ~2;
        v = D_0803CA54;
        setInterpPosition(*(u8 **)(o + 0x1BC) + 0x18, &v);
    } else {
        v = D_0803CA60;
        setInterpPosition(*(u8 **)(o + 0x1BC) + 0x18, &v);
    }
}
