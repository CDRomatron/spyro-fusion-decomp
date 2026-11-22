s32 sub_08000208(s32);
s32 sub_0800020C(s32);
s64 sub_0803B408(s64, s64);

s32 sub_08036738(s32 arg0) {
    s32 n = sub_0800020C(arg0);
    s32 r;
    if (n != 0)
        r = sub_0803B408((s64)sub_08000208(arg0) << 30, n);
    else
        r = 0x7FFFFFFF;
    return r;
}
