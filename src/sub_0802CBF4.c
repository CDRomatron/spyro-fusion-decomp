extern void sub_08000278(void *, s32);
extern s32 sub_0800D8EC(void *);
extern s32 sub_0800D90C(void *);
extern s32 getPlayerHealth(void);
extern s32 gFrameCounter;

void sub_0802CBF4(u8 *o) {
    u8 *p;
    s32 flag;
    if (getPlayerHealth() <= 0) {
        p = *(u8 **)o;
        p = p + 0x170;
        sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
        return;
    }
    if (*(s32 *)(o + 0x1E8) < gFrameCounter && *(s32 *)(o + 0x1E8) != 0) {
        p = *(u8 **)o;
        p = p + 0x130;
        sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
    }
    if ((sub_0800D90C(o) << 24) != 0 || (sub_0800D8EC(o) << 24) != 0)
        goto call;
    flag = 0;
    if (*(s32 *)(o + 0x26C) > 0x9B)
        flag = 1;
    if (flag == 0)
        return;
call:
    p = *(u8 **)o;
    p = p + 0x130;
    sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4));
}
