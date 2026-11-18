extern void sub_08F96388(void *, s32);
typedef struct {
    u8 pad[0x31];
    u8 f0 : 5;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj31;
void sub_08F920B4(BfObj31 *o, s32 v) {
    sub_08F96388(o, v);
    o->f5 = v;
}

void sub_08F9639C(void *, u8);
typedef struct {
    u8 pad[0x33];
    u8 f0 : 5;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj33b;
void sub_08F92090(BfObj33b *o, s32 a) {
    s32 v = (u8)a;
    sub_08F9639C(o, v);
    o->f5 = v;
}

void sub_08F95638(u8 *a, s32 i, u8 v) { a[0x7C + i] = v; }

u8 sub_08F95640(u8 *a, s32 i) { return a[0x7C + i]; }

void sub_08F95648(u8 *a, s32 i, s32 v) {
    s32 off = i * 4;
    s32 *base = (s32 *)(a + 0x80);
    *(s32 *)((u8 *)base + off) = v;
}

s32 sub_08F95654(u8 *a, s32 i) {
    s32 off = i * 4;
    s32 *base = (s32 *)(a + 0x80);
    return *(s32 *)((u8 *)base + off);
}
