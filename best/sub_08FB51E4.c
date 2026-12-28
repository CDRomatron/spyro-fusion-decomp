s32 sub_08FB51E4(s32 a, s32 b) {
    union { s64 d; struct { u32 lo; s32 hi; } w; } p;
    p.d = (s64)a * b;
    return (s32)((p.d << 2) >> 32);
}
