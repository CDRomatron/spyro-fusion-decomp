typedef struct E48 { u8 pad[0x48]; } E48;
typedef struct E50 { u8 pad[0x50]; } E50;
typedef struct G888 {
    u8 pad00[0xC];
    E50 *arr;
    u32 count;
    u8 pad14[0x46];
    u8 f5A;
    u8 pad5B[3];
    u8 f5E;
} G888;
typedef struct O888 {
    u8 pad00[0x20];
    E48 *arr;
    u8 *count;
} O888;
extern G888 *gGaxStateOv1;
u8 sub_08F77A08(E48 *, O888 *);
u8 gaxUpdateFxVoiceOv1(E50 *, O888 *);

s32 sub_08F77888(O888 *o) {
    u8 r = 0;
    s32 i;

    if (gGaxStateOv1->f5E <= 1 && gGaxStateOv1->f5A == 0) {
        for (i = 0; i < *o->count; i++)
            r |= sub_08F77A08(&o->arr[i], o);
    }
    if (gGaxStateOv1->f5E == 0 || gGaxStateOv1->f5E == 2) {
        for (i = 0; i < gGaxStateOv1->count; i++)
            r |= gaxUpdateFxVoiceOv1(&gGaxStateOv1->arr[i], o);
    }
    if (gGaxStateOv1->f5A == 1)
        gGaxStateOv1->f5A = 0;
    return r;
}
