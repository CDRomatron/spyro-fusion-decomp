typedef struct { s32 x, y; } Pair2;
extern Pair2 D_0803C7C4[4];
extern u8 D_02001068[];
void sub_08018E70(u8 *, u8 *, Pair2 *, s32, s32);
void sub_08031230(u8 *, s32);
void sub_080311EC(u8 *, s32);
u8 *initTextLayer(u8 *o, u8 *a1, Pair2 *a2, s32 a3, s32 a4, s32 a5)
{
    s32 i;
    sub_08018E70(o, a1, a2, a3, a4);
    *(u8 **)(o + 0x68) = D_02001068;
    *(s32 *)(o + 0x70) = 0;
    *(s32 *)(o + 0x74) = 0;
    *(s32 *)(o + 0x6C) = (a5 << 11) + 0x06000000;
    sub_08031230(a1, a5);
    for (i = 0; i < 4; i++) {
        if (D_0803C7C4[i].x == a2->x && D_0803C7C4[i].y == a2->y) {
            sub_080311EC(a1, i);
            break;
        }
    }
    return o;
}
