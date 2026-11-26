typedef struct { s32 x, y; } Vec2;
extern const s32 D_0803CB14[];
extern const s32 D_0803CB1C[];
u8 sub_080076CC(void *);
void _call_via_r1(void *, void *);

#define CALLV(p) _call_via_r1((u8 *)(p) + *(s16 *)(*(u8 **)(p) + 0x10), *(void **)(*(u8 **)(p) + 0x14))

static inline void SetPos(u8 **pe, Vec2 *v)
{
    *(Vec2 *)(*pe + 4) = *v;
    CALLV(*pe);
}

void sub_08008090(u8 *o)
{
    s32 i, j;

    for (i = 0; i < *(s32 *)(o + 0x100); i++) {
        for (j = 0; j < *(s32 *)(o + 0x104); j++) {
            Vec2 v = { 0, 0 };
            u8 **e;
            s32 off;
            s32 base;
            v.x = *(s32 *)(o + 0xE0) + i * D_0803CB14[0] + D_0803CB1C[0] * i;
            v.y = *(s32 *)(o + 0xE4) + j * D_0803CB14[1] + j * D_0803CB1C[1];
            off = (i * 3 + j) * 4;
            base = (s32)(o + 0x74);
            e = (u8 **)(base + off);
            SetPos(e, &v);
            if (sub_080076CC(*e))
                SetPos((u8 **)(o + 0x60), &v);
        }
    }
}
