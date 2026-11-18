void sub_08036DA4(void *);
void sub_08036DB4(void *);
extern void *sub_08036DAC(s32 size);
extern void sub_08001F00(void *o);

struct Holder { s32 pad; void *p; };
void sub_08001F94(struct Holder *o, s32 flags)
{
    if (o->p)
        sub_08036DA4(o->p);
    if (flags & 1)
        sub_08036DB4(o);
}

void *sub_08001FB4(void *arg0, s32 arg1)
{
    *(s32 *)arg0 = arg1;
    if (arg1 < 0) arg1 += 0x1F;
    *(void **)((u8 *)arg0 + 4) = sub_08036DAC(((arg1 >> 5) + 1) * 4);
    sub_08001F00(arg0);
    return arg0;
}

s32 sub_08001FD8(u8 *o, s32 n)
{
    u32 r6 = 0;
    u32 mask = 1 << (n - 1);
    if (mask != 0) {
        s32 base = *(s32 *)o;
        do {
            s32 off = *(s32 *)(o + 8);
            u8 b = *(u8 *)(base + off);
            u8 f = o[0xC];
            u32 flag;
            u32 tmp;
            b &= f;
            flag = ((u32)((0 - b) | b)) >> 31;
            tmp = f << 24;
            if (f == 1) {
                *(s32 *)(o + 8) = off + 1;
                tmp = 0x80;
            } else {
                tmp = tmp >> 25;
            }
            o[0xC] = (u8)tmp;
            if (flag != 0) {
                r6 |= mask;
            }
            mask >>= 1;
        } while (mask != 0);
    }
    return r6;
}

void sub_08001F4C(void *arg0, s32 arg1)
{
    s32 new_var3;
    int new_var;
    unsigned int new_var4;
    s32 *temp_r2;
    new_var3 = arg1 >> 5;
    new_var4 = *((s32 *) (((s8 *) arg0) + 4));
    temp_r2 = (new_var = new_var3 * 4) + new_var4;
    new_var4 = arg1;
    *temp_r2 &= ~(1 << (0x1F & new_var4));
}
