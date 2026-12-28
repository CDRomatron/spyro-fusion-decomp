void sub_0802FB48(void *);
s32 sub_08005F04(void *);
void sub_0802B1B0(void *, s32);
extern u8 D_02006C04[];
extern u8 D_02006924[];

typedef struct { u8 pad[0x15]; u8 count; } Info;
typedef struct { u8 pad[8]; Info *info; s32 cur; } Anim;

void sub_08022344(u8 *arg0) {
    if ((D_02006C04[0xC] & 1) && sub_08005F04(D_02006924) == 4) {
        Anim *a = *(Anim **)(arg0 + 0x1C0);
        s32 cur = a->cur;
        if (cur == a->info->count - 1)
            sub_0802B1B0(a, 0);
        else
            sub_0802B1B0(a, cur + 1);
    }
    sub_0802FB48(arg0);
}
