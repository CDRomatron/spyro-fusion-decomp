typedef struct { s32 x, y; } Vec2;
extern const s32 gGridItemSize[];
extern const s32 gGridItemSpacing[];
u8 IsGridItemSelected(void *);
void _call_via_r1(void *, void *);

#define CALLV(p) _call_via_r1((u8 *)(p) + *(s16 *)(*(u8 **)(p) + 0x10), *(void **)(*(u8 **)(p) + 0x14))

static inline void SetPos(u8 **pe, Vec2 *v)
{
    *(Vec2 *)(*pe + 4) = *v;
    CALLV(*pe);
}

/**
 * Positions each element in a grid using the object's base coordinates and grid step sizes,
 * and moves the selection cursor to the currently selected grid entry.
 */
void LayoutGridElements(u8 *obj)
{
    s32 col, row;

    for (col = 0; col < *(s32 *)(obj + 0x100); col++) {
        for (row = 0; row < *(s32 *)(obj + 0x104); row++) {
            Vec2 pos = { 0, 0 };
            u8 **entryPtr;
            s32 offset;
            s32 gridBase;
            pos.x = *(s32 *)(obj + 0xE0) + col * gGridItemSize[0] + gGridItemSpacing[0] * col;
            pos.y = *(s32 *)(obj + 0xE4) + row * gGridItemSize[1] + row * gGridItemSpacing[1];
            offset = (col * 3 + row) * 4;
            gridBase = (s32)(obj + 0x74);
            entryPtr = (u8 **)(gridBase + offset);
            SetPos(entryPtr, &pos);
            if (IsGridItemSelected(*entryPtr))
                SetPos((u8 **)(obj + 0x60), &pos);
        }
    }
}
