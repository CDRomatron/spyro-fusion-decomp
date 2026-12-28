extern const s32 D_080DBB74[];
s32 sub_08014BC8(s32);
u8 sub_0800733C(s32, s32);
u8 sub_08007348(s32, s32);

s32 sub_08014E24(s32 o)
{
    s32 count = 0;
    s32 i;
    for (i = 0; D_080DBB74[i] != -1; i++) {
        s32 id = D_080DBB74[i];
        if (sub_0800733C(sub_08014BC8(o), id) || sub_08007348(sub_08014BC8(o), id))
            count++;
    }
    return count;
}
