void sub_08000278(void *, s32);
s32 sub_0800D8EC(void *);
s32 sub_0800D90C(void *);
extern u8 sub_0800D92C(u8 *);
s32 isOnGround(void *);
void removeObject(void *);

void sub_08021464(u8 *o) {
    u8 *obj;
    s32 *q;
    s32 a;
    s32 b;
    if (o[0x10] == 0) {
        removeObject(o);
    } else {
        obj = *(u8 **)(o + 0x1C0);
        a = *(s32 *)(obj + 8);
        b = *(s32 *)(*(u8 **)(o + 0x1DC) + 4);
        if (a == b) {
            if (*obj == 0) return;
            removeObject(o);
        } else if ((s32)(o[0x15C] << 27) < 0 || (u8)isOnGround(o) != 0 ||
                   (u8)sub_0800D92C(o) != 0 || (u8)sub_0800D90C(o) != 0 ||
                   (u8)sub_0800D8EC(o) != 0) {
            q = (s32 *)(*(u8 **)o + 0xC8);
            sub_08000278(o + *(s16 *)q, q[1]);
        }
    }
}
