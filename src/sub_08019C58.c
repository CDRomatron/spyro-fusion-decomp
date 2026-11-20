typedef struct { s32 x; s32 y; } Pt2;

void *sub_08019C58(void *arg0, void *arg1, void *arg2) {
    u8 *o = arg0;
    *(Pt2 *)(o + 0x00) = *(Pt2 *)arg1;
    *(Pt2 *)(o + 0x08) = *(Pt2 *)arg2;
    *(s32 *)(o + 0x1C) = 0;
    *(s32 *)(o + 0x20) = 0;
    {
        s32 dx = *(s32 *)(o + 0x08) - *(s32 *)(o + 0x00);
        s32 dy = *(s32 *)(o + 0x0C) - *(s32 *)(o + 0x04);
        if (dx > 0) {
            *(s32 *)(o + 0x1C) = 1;
        } else if (dx < 0) {
            *(s32 *)(o + 0x1C) = -1;
            dx = -dx;
        }
        if (dy > 0) {
            *(s32 *)(o + 0x20) = 1;
        } else if (dy < 0) {
            *(s32 *)(o + 0x20) = -1;
            dy = -dy;
        }
        if (dy <= dx) {
            s32 t = dy * 2;
            *(s32 *)(o + 0x10) = t - dx;
            *(s32 *)(o + 0x14) = t;
            *(s32 *)(o + 0x18) = (dy - dx) * 2;
            *(u8 *)(o + 0x24) = 1;
        } else {
            s32 t = dx * 2;
            *(s32 *)(o + 0x10) = t - dy;
            *(s32 *)(o + 0x14) = t;
            *(s32 *)(o + 0x18) = (dx - dy) * 2;
            *(u8 *)(o + 0x24) = 0;
        }
    }
    return o;
}
