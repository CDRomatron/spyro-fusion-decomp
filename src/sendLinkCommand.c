/* identical to sub_08F6BB78 (matched), with its names changed by decompdecomp */
void sub_08035C4C(u16 a);

void sendLinkCommand(s32 arg0) {
    sub_08035C4C((u16)(arg0 | -0x4000));
}
