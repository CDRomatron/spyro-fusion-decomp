void sub_0802FC68(void);
void sub_0802A1C8(void) { sub_0802FC68(); }

extern s32 D_02000ED4;
extern s32 D_020071FC;
void sub_0802A128(void);
s32 sub_0800026A(s32, s32);
s32 sub_08029DE8(u8 *);
void sub_08029F54(u8 *);
void sub_08029D74(u8 *);
void sub_0802FB48(void *);
void sub_0802A1D0(u8 *o)
{
    sub_0802A128();
    if (D_02000ED4 > 0) {
        if (sub_0800026A(D_020071FC, 60) == 0)
            *(s32 *)(o + 0x1EC) = sub_08029DE8(o);
        sub_08029F54(o);
    }
    sub_08029D74(o);
    sub_0802FB48(o);
}

typedef struct { s32 a, b; } Pair;
void sub_0802A224(u8 *o, Pair *p)
{
    *(Pair *)(o + 0x1F0) = *p;
}

void sub_08029ED8(u8 *);
void sub_0802A240(u8 *o, s32 v)
{
    if (v != *(s32 *)(o + 0x1E0)) {
        *(s32 *)(o + 0x1E0) = v;
        sub_08029ED8(o);
    }
}
