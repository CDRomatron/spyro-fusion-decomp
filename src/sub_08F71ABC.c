/* identical to sub_08F93BD0 (matched), with its names changed by decompdecomp */
void sub_08F719E4(void *, s32);
struct Arr { u8 pad[0x154]; s32 arr[16]; };
void sub_08F71ABC(struct Arr *arg0) {
    s32 i;
    i = 0;
loop:
    if (arg0->arr[i] == 0) {
        sub_08F719E4(arg0, i);
    }
    i++;
    if (i <= 0xF) goto loop;
    *(s32 *)((u8 *)arg0 + 0x100) = 0;
}
