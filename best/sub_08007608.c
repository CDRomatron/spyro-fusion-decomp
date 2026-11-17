typedef struct {
    u8 pad[0x30];
    u32 last;
    u32 extra;
    u32 extra2;
} Sub608Buf;

extern u32 D_0805F844[];
extern u8 D_02006F7C[];
extern u8 D_020050B8[];
void sub_0802B3F4(void);
void *sub_080162D8(void *, u32);
void sub_08016154(void *, void *, void *, void *, s32);

void sub_08007608(u8 *arg0) {
    Sub608Buf buf;
    sub_0802B3F4();
    sub_080162D8(&buf, D_0805F844[*(u32 *)(*(u8 **)(arg0 + 0x28) + 8)]);
    sub_08016154(&buf, arg0 + 4, D_02006F7C, D_02006F7C, 0);
    buf.last = (u32)D_020050B8;
}
