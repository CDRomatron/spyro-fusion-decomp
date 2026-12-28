struct S1004 {
    s32 a, b, c, d, e, f;
    u8 pad[0x140];
    s32 *arr;
    s32 count;
};
extern void sub_0800025C(s32, s32);
extern s32 sub_08000208(void);
extern s32 sub_08000204(s32, s32);
extern s32 *sub_08036DAC(s32);
extern void sub_080368CC(void *);
extern void sub_08000EC8(void);

void *sub_08001004(struct S1004 *o, s32 a1, s32 a2, s32 a3)
{
    s32 i;
    s32 **p;
    o->a = 0x02001038;
    o->b = a1 * 4 + 0x04000010;
    o->c = a1;
    o->d = 0;
    o->e = 0;
    o->f = 0;
    o->count = a2;
    *(struct S1004 **)0x0200688C = o;
    p = &o->arr;
    *p = sub_08036DAC(a2 * 4);
    i = 0;
    if (i < o->count) {
        do {
            sub_0800025C(i << 12, o->count);
            o->arr[i] = sub_08000204(a3, sub_08000208());
            i++;
        } while (i < o->count);
    }
    sub_080368CC(&sub_08000EC8);
    return o;
}
