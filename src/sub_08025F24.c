typedef struct { s32 base; s32 range; s32 weight; } Entry;
typedef struct { s32 x, y, z; s32 min; s32 max; Entry *entries; } Desc;
typedef struct Obj {
    void *vt;
    u8 pad4[0x30];
    s32 f34, f38, f3C, f40, f44, f48;
    void *bitmap;
    u8 pad50[0x10];
    s32 f60, f64;
    u8 pad68[8];
    s32 f70, f74;
} Obj;
extern u8 D_02004C38[];
extern u8 D_0899CA40[];
s32 sub_08000222(void);
s32 sub_0800026A(s32 a, s32 b);
void sub_0800C568(Obj *o, s32 a1);
void *sub_08036DBC(s32 size);
void *sub_0800B164(void *mem);
void sub_0800AA00(void *b, void *desc, u32 vram, s32 pitch);
void *sub_08034BFC(void);
void sub_0800B008(void *b, void *pal, u16 *dst, u32 pitch);
void sub_08026D10(Obj *o, s32 a1);

Obj *sub_08025F24(Obj *o, Desc *d)
{
    s32 count, sum, pick, r, i;

    sub_0800C568(o, 0x3C);
    o->vt = D_02004C38;
    o->f34 = d->x;
    o->f38 = d->y;
    o->f3C = d->z;
    o->f40 = 0;
    o->f44 = 0;
    o->bitmap = NULL;
    o->f70 = 0;
    o->f74 = 1;
    {
        s32 seed = sub_08000222();
        s32 max = d->max;
        s32 min = d->min;
        o->f60 = min + sub_0800026A(seed, max - min);
    }

    count = 0;
    sum = 0;
    for (; d->entries[count].base > 0; count++)
        sum += d->entries[count].weight;

    pick = 0;
    r = sub_0800026A(sub_08000222(), sum);
    sum = 0;
    for (i = 0; i < count; i++) {
        sum += d->entries[i].weight;
        if (sum > r) {
            pick = i;
            break;
        }
    }

    {
        s32 seed = sub_08000222();
        Entry *entries = d->entries;
        Entry *e = (Entry *)(pick * sizeof(Entry) + (u32)entries);
        o->f64 = e->base + sub_0800026A(seed, e->range);
    }
    o->bitmap = sub_0800B164(sub_08036DBC(0x2BC));
    sub_0800AA00(o->bitmap, D_0899CA40, 0x0600A000, 0xF0);
    sub_0800B008(o->bitmap, sub_08034BFC(), (u16 *)0x06000000, 0xF0);
    sub_08026D10(o, 0);
    return o;
}
