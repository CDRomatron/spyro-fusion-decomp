extern const s32 D_080DBB74[];
s32 sub_08014BC8(s32);
u8 hasEverHadCard(s32, s32);
u8 hasCard(s32, s32);

s32 sub_08014E24(s32 o)
{
    s32 count = 0;
    s32 i;
    for (i = 0; D_080DBB74[i] != -1; i++) {
        s32 id = D_080DBB74[i];
        if (hasEverHadCard(sub_08014BC8(o), id) || hasCard(sub_08014BC8(o), id))
            count++;
    }
    return count;
}
