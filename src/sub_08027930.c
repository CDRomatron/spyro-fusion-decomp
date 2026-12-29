extern void playSpriteAnimation(void *, s32, s32);

void sub_08027970(u8 *arg0) {
    s32 v1 = *(s32 *)(arg0 + 0x308);
    s32 v2 = *(s32 *)(arg0 + 0x2E4);
    {
        s32 *q = (s32 *)(arg0 + 0x1EC);
        if (q[2] != v1) playSpriteAnimation(q, v1, 0);
    }
    {
        s32 *q2 = (s32 *)(arg0 + 0x258);
        if (q2[2] != v2) playSpriteAnimation(q2, v2, 0);
    }
}

u32 sub_08027930(u8 *arg0) {
    s32 v1 = *(s32 *)(arg0 + 0x308);
    s32 v2 = *(s32 *)(arg0 + 0x2E4);
    u32 r = 0;
    {
        s32 *q = (s32 *)(arg0 + 0x1EC);
        if (q[2] != v1 || *(u8 *)q == 0) goto done;
    }
    {
        s32 *q2 = (s32 *)(arg0 + 0x258);
        if (q2[2] != v2) goto done;
        r = (u32)(0 - (s32)*(u8 *)q2) >> 31;
    }
done:
    return r;
}
