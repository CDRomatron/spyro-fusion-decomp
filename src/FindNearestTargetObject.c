extern s32 D_02000ED4;
extern u8 *D_02006FE0[];
extern u8 sub_080356F4(u8 *);

typedef struct { s32 x, y; } Pos;
typedef struct { u8 pad[4]; s32 type; } ObjectParams;

/**
 * Finds the nearest valid target candidate to this object, or 0 if none is found.
 * Distance is compared in 512-unit tiles using squared Euclidean distance.
 */
s32 FindNearestTargetObject(u8 *self)
{
    s32 result = 0;
    s32 count = D_02000ED4;
    if (count > 0) {
        s32 bestDist = 0;
        s32 bestIndex = -1;
        s32 i = 0;
        if (result < count) {
            u8 **items;
            Pos *selfPos = (Pos *)(self + 0x178);
            u8 *candidate2;
            items = D_02006FE0;
            do {
                u8 *candidate = *items;
                s32 dx, dy, dist;
                Pos *candidatePos;
                candidatePos = (Pos *)(candidate + 0x178);
                dx = (candidatePos->x - selfPos->x) / 512;
                dy = (candidatePos->y - selfPos->y) / 512;
                dist = dx * dx + dy * dy;
                if (bestIndex == -1 || dist < bestDist) {
                    if (((ObjectParams *)(candidate + 0x1A0))->type != 0x16 && (u8)sub_080356F4(candidate) == 0) {
                        bestDist = dist;
                        bestIndex = i;
                    }
                    candidate2 = *items;
                    if (((ObjectParams *)(candidate2 + 0x1A0))->type == 0x16 && (u8)sub_080356F4(candidate2) != 0) {
                        bestDist = dist;
                        bestIndex = i;
                    }
                }
                items++;
                i++;
            } while (i < D_02000ED4);
        }
        if (bestIndex != -1) {
            result = (s32)D_02006FE0[bestIndex];
        }
    }
    return result;
}
