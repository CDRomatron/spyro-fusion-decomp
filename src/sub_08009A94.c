extern void *sub_08036DAC(s32);
extern void sub_0801926C(void *, u16, u16);
struct Obj { u16 **table; s32 count; };
void sub_08009A94(struct Obj *o, u16 *data)
{
    u16 *base; s32 *offs; s32 i;
    sub_0801926C(o, data[0], data[1]);
    base = (u16 *)((u8 *)data + (data[0] * 4 + 4));
    offs = (s32 *)(data + 2);
    o->table = sub_08036DAC(o->count * 4);
    for (i = 0; i < o->count; i++)
        o->table[i] = base + offs[i];
}
