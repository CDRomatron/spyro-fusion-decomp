s32 spawnMpObjectFromRectCorner(void);
u16 sub_08F6C0AC(s32, s32);
void sub_08F6DCC4(s32, s32);
struct ODeb0 { u8 pad[0xC]; s32 pC; };
s32 sub_08F6DEB0(struct ODeb0 *o, u16 arg1) {
    s32 h = spawnMpObjectFromRectCorner();
    u16 v = sub_08F6C0AC(o->pC, 2);
    sub_08F6DCC4(h, v + 1);
    return h;
}
