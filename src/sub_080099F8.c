/* identical to sub_080099DC (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } S3;
void updateLevelObject(void *);
void sub_08000278(void *, s32);

void sub_080099F8(u8 *arg0) {
    if (arg0[0x1DD] != 0) {
        updateLevelObject(arg0);
    }
}

void sub_080097F0(S3 *dst, u8 *arg1, s32 i) {
    S3 *base = *(S3 **)(*(u8 **)(arg1 + 0x280) + 0x14);
    dst[0] = base[i];
}

void sub_0800980C(u8 *arg0) {
    s32 i;
    if (arg0[0x284] != 0) {
        updateLevelObject(arg0);
    }
    for (i = 0; i < *(s32 *)(*(u8 **)(arg0 + 0x280) + 8); i++) {
        u8 *obj = *(u8 **)(arg0 + 0x1DC + i * 4);
        if (obj[0x10] != 0) {
            s32 *ent = *(s32 **)obj;
            sub_08000278(obj + *(s16 *)((u8 *)ent + 0x18), *(s32 *)((u8 *)ent + 0x1C));
        }
    }
}

void sub_080097C8(S3 *dst, u8 *arg1) {
    S3 *base = *(S3 **)(*(u8 **)(arg1 + 0x280) + 0x14);
    dst[0] = base[*(s32 *)(arg1 + 0x290)];
}
