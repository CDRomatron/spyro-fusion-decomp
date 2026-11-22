typedef struct { s32 a, b, c; } S12;
extern S12 D_0200E94C;
extern u8 D_0200E9E8[];
s32 sub_08F8DA58(void);
s32 sub_08F9764C(void *);
void sub_08F93920(S12 *);

void sub_08F903BC(u8 *o) {
    S12 s;
    o[0xC8] |= 1;
    if (*(s32 *)(o + 0xC4) == sub_08F8DA58()) {
        s = D_0200E94C;
        s.c = sub_08F9764C(D_0200E9E8);
        sub_08F93920(&s);
    }
}
