typedef struct { s32 a, b; } Pair;
void *calcCharacterScreenOffset(void *);
void sub_0801E4D8(void *);
void sub_08000278(void *, s32);
void sub_0801E280(void *);
s32 sub_0801E310(void *);
s32 sub_0800D8EC(void *);
void sub_0801C77C(void *);

void sub_0801E534(u8 *o) {
    s32 n = *(s32 *)(o + 0x2F8);
    if (n > 0) *(s32 *)(o + 0x2F8) = n - 1;
    *(Pair *)(o + 0x260) = *(Pair *)calcCharacterScreenOffset(o);
    sub_0801E4D8(o);
    {
        s32 *q = (s32 *)(*(u8 **)o + 0x190);
        sub_08000278(o + *(s16 *)q, q[1]);
    }
    sub_0801E280(o);
    if ((u8)sub_0801E310(o) != 0 && (u8)sub_0800D8EC(o) != 0) {
        s32 *q = (s32 *)(*(u8 **)o + 0x170);
        sub_08000278(o + *(s16 *)q, q[1]);
    }
    sub_0801C77C(o);
}
