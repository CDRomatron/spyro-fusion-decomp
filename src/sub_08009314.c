typedef struct { s32 a[16]; } Tbl16;
extern const Tbl16 D_0803CBDC;
s32 sub_08009314(s32 i) {
    Tbl16 t = D_0803CBDC;
    return t.a[i];
}
