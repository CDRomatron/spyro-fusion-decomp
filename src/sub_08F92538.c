typedef struct { s32 a; s32 *items; s32 b; s32 count; } List;
s32 sub_08F8F276(s32, s32);
s32 sub_08F903FC(s32);
void mpPaddleReleaseHeldSprite(s32);
void sub_08F90BAC(s32, s32, s32);
void sub_08F94B78(u8 *);

void sub_08F92538(u8 *arg0, s32 *arg1) {
    if (arg1[0] == 2) {
        if (arg1[1] == 3) {
            s32 i = 0;
            List *l = (List *)(arg0 + 0x34);
            for (; i < l->count; ) {
                s32 e = l->items[i];
                s32 r = sub_08F903FC(e);
                s32 n = i + 1;
                if (r != 0) {
                    s32 v = sub_08F903FC(e);
                    mpPaddleReleaseHeldSprite(e);
                    sub_08F90BAC(l->items[sub_08F8F276(n, l->count)], v, 2);
                    return;
                }
                i = n;
            }
        } else {
            sub_08F94B78(arg0);
        }
    }
}
