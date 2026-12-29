extern s32 sub_08002D8C(void *, s32);
extern s32 SpawnLevelObjectVariant(void *, s32);
extern s32 sub_080099B4(s32);
void sub_08003124(u8 *o) {
    s32 v, k;
    if ((sub_080099B4(*(s32 *)(o + 0x1DC)) << 24) != 0) {
        sub_08002D8C(o, 2);
    }
    v = *(s32 *)(o + 0x27C);
    k = 0x291;
    if (v == k) goto c1;
    if (v > k) goto gt;
    if (v == k - 0x25) goto c0;
    goto end;
gt:
    if (v == (0xA8 << 2)) goto c2;
    goto end;
c0:
    SpawnLevelObjectVariant(o, 0);
    goto end;
c1:
    SpawnLevelObjectVariant(o, 1);
    goto end;
c2:
    SpawnLevelObjectVariant(o, 2);
end:
    ;
}
