void updateMultiplayerMatchFrame(void);
void sub_08F94540(void *);
void sub_08F9464C(void *);
void sub_08F950B0(void *, void *, s32);
void sub_08F94510(void *arg0) {
    updateMultiplayerMatchFrame();
    if (*(u8 *)((u8 *)arg0 + 0xBC) != 0) {
        sub_08F94540(arg0);
        sub_08F9464C(arg0);
        sub_08F950B0(arg0, (u8 *)arg0 + 0x120, 5);
    }
}
