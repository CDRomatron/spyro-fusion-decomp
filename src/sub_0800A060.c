void sub_0800E418(void *p, s32 n);
void sub_0800E39C(s32 a, void *p);
s32 sub_08011E44(s32 a);
s32 sub_0800E40C(void *p, s32 i);
void sub_08009F00(void *o, s32 a, s32 b);
void sub_0801B38C(void *p, s32 a);

void sub_0800A060(void *arg0) {
    s32 sp0[4];
    s32 i;
    s32 j;

    sub_0800E418(sp0, 0x80);
    sub_0800E39C(sub_08011E44(7), sp0);
    sub_0800E39C(sub_08011E44(2), sp0);
    sub_0800E39C(sub_08011E44(0), sp0);
    sub_0800E39C(sub_08011E44(5), sp0);
    i = 0;
    if (i < sp0[3]) {
        do {
            j = 0;
            if (j < sp0[3]) {
                do {
                    if (i != j) {
                        s32 a = sub_0800E40C(sp0, i);
                        sub_08009F00(arg0, a, sub_0800E40C(sp0, j));
                    }
                    j++;
                } while (j < sp0[3]);
            }
            i++;
        } while (i < sp0[3]);
    }
    sub_0801B38C(sp0, 2);
}
