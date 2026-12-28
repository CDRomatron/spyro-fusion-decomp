typedef struct { s32 cap; s32 *data; s32 pad; s32 count; } Arr;
typedef struct { u8 pad[0x20]; u8 f20[0x10]; Arr arr; } Obj;
s32 sub_08F74D00(s32 a);
u8 *sub_08F6D970(s32 a);
void sub_08F6D97C(s32 a, void *b);
void sub_08F6E410(Obj *o, s32 a, s32 b);

void sub_08F6E510(Obj *o)
{
    s32 i, j, e;
    Arr *a;
    i = 0;
    if (i >= o->arr.count) return;
    do {
        j = 0;
        goto test;
inner:
        if (i != j)
        {
            s32 *d = o->arr.data;
            do { sub_08F6E410(o, *(s32 *)((u8 *)d + (u32)i * 4), *(s32 *)((u8 *)d + j * 4)); } while (0);
        }
        j++;
test:
        if (j < o->arr.count) goto inner;
        a = &o->arr;
        e = a->data[i];
        j = sub_08F74D00(e);
        if (j == 2)
        {
            j &= *sub_08F6D970(e);
            do { if (j == 0 && (*sub_08F6D970(e) & 1) == 0)
                sub_08F6D97C(e, o->f20); } while (0);
        }
        i++;
    } while (i < a->count);
}
