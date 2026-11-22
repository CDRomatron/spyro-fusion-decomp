extern u8 D_0300095C[];
extern u8 D_03002368[];
extern void sub_08F70E14(void *, s32);

typedef struct { s32 unk0, zero, neg1; s32 arr1[4]; s32 arr2[4]; } Data368;
static inline s32 *A1(Data368 *d) { return d->arr1; }
static inline s32 *A2(Data368 *d) { return d->arr2; }

void sub_08F6F588(u8 *arg0, s32 arg1) {
    s32 i;
    Data368 *d;
    *(u32 *)arg0 = (u32)D_0300095C;
    if (arg0[0x58] != 0) {
        d = (Data368 *)D_03002368;
        d->neg1 = -1;
        d->zero = 0;
        i = 0;
    loop:
        *(i + A1(d)) = 0;
        *(i + A2(d)) = -1;
        i++;
        if (i <= 3) goto loop;
    }
    sub_08F70E14(arg0, arg1);
}
