typedef struct { u8 pad[0x10]; s32 arr[8]; s32 count; } G;
extern G D_030016D8;
void sub_08F6D074(s32 x) {
    s32 n = D_030016D8.count;
    if (n <= 7) {
        D_030016D8.arr[n] = x;
        D_030016D8.count = n + 1;
    }
}

void sub_08F6DBD8(void *p) {
    u8 *q = (u8 *)p + 0x60;
    *q |= 0x1C;
}

typedef struct { s32 a, b; } AB;
AB *getObjectVelocity(s32);
u16 sub_08F6D428(s32);
void sub_08F6DBE4(s32, s32);
void sub_08F6DC70(s32 o, s32 lim) {
    AB *p1 = getObjectVelocity(o);
    AB *p2 = getObjectVelocity(o);
    AB *p3 = getObjectVelocity(o);
    AB *p4 = getObjectVelocity(o);
    u16 v = sub_08F6D428(p1->a * p2->a + p3->b * p4->b);
    if (v > lim) sub_08F6DBE4(o, lim);
}

extern u32 D_0300068C[];
void playMpSpriteAnimation(void *, s32, s32);
void sub_08F6DCC4(u8 *o, s32 i) {
    u16 *flags = (u16 *)(o + 0x60);
    *flags = (*flags & 0xFFFFFE1F) | ((i & 0xF) << 5);
    playMpSpriteAnimation(o + 0x14, D_0300068C[i], 0);
}
