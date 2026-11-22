extern u8 D_02006C04[];
void sub_08017A94(void *);
typedef void (*VFn)(u8 *, s32);

void sub_080133E8(u8 *o) {
    u8 *p = *(u8 **)(o + 0x10);
    if (p) {
        u8 *vt = *(u8 **)p;
        (*(VFn *)(vt + 0xC))(p + *(s16 *)(vt + 8), 3);
        *(u8 **)(o + 0x10) = 0;
    }
    sub_08017A94(D_02006C04);
    *(s32 *)(o + 4) = 0x15;
}
