struct Pair { s32 a, b; };
typedef struct { u8 b0:1, b1:1, group:3, rest:3; } Flags;

extern void sub_08F74C50(void *o, s32 a, s32 b);
void sub_08F6DBE4(void *o, s32 a);
void sub_08F6DCC0(void *o, s32 a);
void sub_08F6DCC4(void *o, s32 a);
void sub_08F6DCF8(void *o, s32 a);
void sub_08F6DD10(void *o, s32 a);

void *sub_08F6D8AC(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4)
{
    Flags *f;

    sub_08F74C50(arg0, 2, (s32)0x02010284);
    *(void **)arg0 = (void *)0x0300080C;
    *(s32 *)(arg0 + 0x4C) = 0;
    *(struct Pair *)(arg0 + 0x50) = *(struct Pair *)arg2;
    *(struct Pair *)(arg0 + 0x0C) = *(struct Pair *)arg1;
    f = (Flags *)(arg0 + 0x60);
    f->b0 = 0;
    f->b1 = 0;
    f->group = 7;
    sub_08F6DBE4(arg0, arg3);
    sub_08F6DCC0(arg0, arg4);
    sub_08F6DCC4(arg0, 0);
    sub_08F6DCF8(arg0, -1);
    sub_08F6DD10(arg0, 0);
    return arg0;
}
