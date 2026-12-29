extern u8 D_020044B8[];
void initWorldSpawnObject(void *, s32, s32, u8);
void *sub_080221E4(void **o, s32 a, s32 b, s32 c) {
    initWorldSpawnObject(o, a, b, c);
    *o = D_020044B8;
    return o;
}
