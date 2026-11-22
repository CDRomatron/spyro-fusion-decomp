void sub_080368CC(void (*)(void));
void sub_0800B190(void);
extern s32 D_02000D94;

void *sub_0800B164(u8 *arg0) {
    *(s32 *)(arg0 + 0xA8) = 0;
    *(s32 *)arg0 = 0;
    if (++D_02000D94 == 1) {
        sub_080368CC(sub_0800B190);
    }
    return arg0;
}
