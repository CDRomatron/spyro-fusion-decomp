typedef struct { s32 f0; s32 *data; s32 f8; s32 count; } Arr94FD4;
s32 mpGetObjectPlayerId(s32);
s32 sub_08F903FC(s32);
void sub_08F95514(s32, s32);
static inline s32 Arr94FD4_At(Arr94FD4 *a, s32 i) { return a->data[i]; }
static inline s32 Arr94FD4_Count(Arr94FD4 *a) { return a->count; }

void sub_08F94FD4(u8 *o) {
    s32 i;
    sub_08F95514(0x03002158, -1);
    i = 0;
    goto test;
next:
    i++;
test:
    {
        Arr94FD4 *arr = (Arr94FD4 *)(o + 0x34);
        if (i < Arr94FD4_Count(arr)) {
            s32 e = Arr94FD4_At(arr, i);
            if (sub_08F903FC(e) == 0)
                goto next;
            {
                s32 v = mpGetObjectPlayerId(e);
                sub_08F95514(0x03002158, v);
            }
        }
    }
}
