s32 sinFixed30(s32);
s32 cosFixed30(s32);
s64 __divdi3(s64, s64);

s32 tanFixed30(s32 arg0) {
    s32 n = cosFixed30(arg0);
    s32 r;
    if (n != 0)
        r = __divdi3((s64)sinFixed30(arg0) << 30, n);
    else
        r = 0x7FFFFFFF;
    return r;
}
