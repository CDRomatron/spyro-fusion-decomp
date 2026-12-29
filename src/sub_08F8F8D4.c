extern void updateMultiplayerMatchFrame(u8 *);
extern void sub_08F8F918(u8 *);
extern void collectMpPickupObjects(u8 *);
extern void sub_08F94FD4(u8 *);
extern void sub_08F950B0(u8 *, u8 *, s32);

void sub_08F8F8D4(u8 *o) {
    updateMultiplayerMatchFrame(o);
    if (o[0xBC] != 0) {
        sub_08F8F918(o);
        collectMpPickupObjects(o);
        sub_08F94FD4(o);
        sub_08F950B0(o, o + 0x120, 4);
        sub_08F950B0(o, o + 0x124, 1);
    }
}
