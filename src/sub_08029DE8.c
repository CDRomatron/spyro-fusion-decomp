extern s32 D_02000ED4;
extern u8 *D_02006FE0[];
extern u8 sub_080356F4(u8 *);

typedef struct { s32 x, y; } Pos;
typedef struct { u8 pad[4]; s32 f4; } Tail;

s32 sub_08029DE8(u8 *arg0)
{
    s32 sp0 = 0;
    s32 count = D_02000ED4;
    if (count > 0) {
        s32 best = 0;
        s32 bestIndex = -1;
        s32 i = 0;
        if (sp0 < count) {
            u8 **items;
            Pos *ref = (Pos *)(arg0 + 0x178);
            u8 *obj2;
            items = D_02006FE0;
            do {
                u8 *obj = *items;
                s32 dx, dy, dist;
                Pos *pos;
                pos = (Pos *)(obj + 0x178);
                dx = (pos->x - ref->x) / 512;
                dy = (pos->y - ref->y) / 512;
                dist = dx * dx + dy * dy;
                if (bestIndex == -1 || dist < best) {
                    if (((Tail *)(obj + 0x1A0))->f4 != 0x16 && (u8)sub_080356F4(obj) == 0) {
                        best = dist;
                        bestIndex = i;
                    }
                    obj2 = *items;
                    if (((Tail *)(obj2 + 0x1A0))->f4 == 0x16 && (u8)sub_080356F4(obj2) != 0) {
                        best = dist;
                        bestIndex = i;
                    }
                }
                items++;
                i++;
            } while (i < D_02000ED4);
        }
        if (bestIndex != -1) {
            sp0 = (s32)D_02006FE0[bestIndex];
        }
    }
    return sp0;
}
