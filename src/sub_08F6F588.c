extern u8 D_0300095C[];
extern u8 gMpMatchState[];
extern void sub_08F70E14(void *, s32);

typedef struct { s32 unk0, zero, neg1; s32 arr1[4]; s32 arr2[4]; } Data;
static inline s32 *A1(Data *d) { return d->arr1; }
static inline s32 *A2(Data *d) { return d->arr2; }

void sub_08F6F588(u8 *arg0, s32 arg1) {
    s32 i;
    Data *d;
    *(u32 *)arg0 = (u32)D_0300095C;
    if (arg0[0x58] != 0) {
        d = (Data *)gMpMatchState;
        d->neg1 = -1;
        d->zero = 0;
        i = 0;
    loop:
        {
            s32 off, b1, b2;
            off = i << 2;
            b1 = (s32)A1(d);
            *(s32 *)(off + b1) = 0;
            b2 = (s32)A2(d);
            *(s32 *)(off + b2) = -1;
        }
        i++;
        if (i <= 3) goto loop;
    }
    sub_08F70E14(arg0, arg1);
}
