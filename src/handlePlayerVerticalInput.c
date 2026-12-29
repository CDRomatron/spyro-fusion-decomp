typedef struct { s32 a; s32 b; s32 c; } Vec3i;
extern Vec3i D_0805F1DC;
extern Vec3i D_0805F1E8;
u32 sub_08000278();
void setInterpPosition();
void memset(void *, s32, u32);
void memcpy(void *, void *, u32);
static inline u32 VCall(u8 *o){ u8 *e = *(u8**)o + 0xC8; return sub_08000278(o + *(s16*)e, *(s32*)(e+4)); }
static inline s32 TooLow(u8 *o){ s32 f = 0; if (*(s32*)(o+0x26C) <= 0x13) f = 1; return f; }
static inline s32 TooHigh(u8 *o){ s32 f = 0; if (*(s32*)(o+0x26C) > 0x9B) f = 1; return f; }

void handlePlayerVerticalInput(u8 *o)
{
    Vec3i v;

    if (!TooLow(o) && ((VCall(o) >> 6) & 1))
    {
        v = D_0805F1DC;
        setInterpPosition(*(s32 *)(o + 0x1BC) + 0x18, &v);
    }
    else if (!TooHigh(o) && ((VCall(o) >> 7) & 1))
    {
        v = D_0805F1E8;
        setInterpPosition(*(s32 *)(o + 0x1BC) + 0x18, &v);
    }
    else
    {
        struct { Vec3i t; } w;
        s32 n;

        memset(&w, 0, sizeof(w));
        n = *(s32 *)(o + 0x270);
        *(s32 *)&w = -n;
        *((s32 *)&w + 1) = n;
        *((s32 *)&w + 2) = -n;
        memcpy(&v, &w, sizeof(w));
        setInterpPosition(*(s32 *)(o + 0x1BC) + 0x18, &v);
    }
}
