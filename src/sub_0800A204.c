void sub_0800DBAC(void);
void sub_0800E39C(s32, void *);
void *sub_0800E40C(void *, s32);
void sub_0800E418(void *, s32);
s32 sub_08011E44(s32);
void sub_0801B38C(void *, s32);

void sub_0800A204(u8 *arg0) {
    u8 buf[16];
    s32 i;
    sub_0800E418(buf, 0x80);
    sub_0800E39C(sub_08011E44(7), buf);
    sub_0800E39C(sub_08011E44(2), buf);
    i = 0;
    while (i < *(s32 *)(buf + 0xC)) {
        if (*(s32 *)((u8 *)sub_0800E40C(buf, i) + 0x168) == 7) {
            sub_0800E40C(buf, i);
            sub_0800DBAC();
        }
        i++;
    }
    i = 0;
    while (i < *(s32 *)(buf + 0xC)) {
        if (*(s32 *)((u8 *)sub_0800E40C(buf, i) + 0x168) == 2) {
            sub_0800E40C(buf, i);
            sub_0800DBAC();
        }
        i++;
    }
    sub_0801B38C(buf, 2);
}
