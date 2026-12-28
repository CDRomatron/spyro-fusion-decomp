extern u8 D_03000D1C[];
struct D2158 { u8 pad[0x2C]; s32 types[4]; };
extern struct D2158 D_03002158;
void sub_08F94704(void *o, s32 a, s32 b, s32 c);
s32 sub_08F954C8(void *p);
void sub_08F95648(void *p, s32 i, s32 v);
void sub_08F90C04(void *p, s32 a, s32 b);
void sub_08F9AC88(void *p, s32 v, s32 n);
void sub_08F96744(void *o, u8 *buf);

struct O664C { void *vt; u8 pad[0x34]; void **items; u8 pad2[0xC4]; s32 a100; s32 a104; };

static inline void Set664C(void *d, s32 i) { sub_08F95648(d, i, 300); }

void *sub_08F9664C(struct O664C *o, s32 a, s32 b)
{
    s32 i;
    struct D2158 *d;
    u8 buf[4];
    sub_08F94704(o, a, b, 2);
    o->vt = D_03000D1C;
    o->a100 = 0;
    o->a104 = 0;
    i = 0;
    goto t1;
l1:
    Set664C(d, i);
    i++;
t1:
    d = &D_03002158;
    if (i < sub_08F954C8(d)) goto l1;
    sub_08F9AC88(buf, 0, 4);
    {
        struct D2158 *e;
        s32 j = 0;
        goto t2;
l2:
        {
            s32 off = j * 4;
            s32 *t = e->types;
            switch (*(s32 *)(off + (u8 *)t)) {
            case 1: break;
            case 2: { s32 base = (s32)o->items; sub_08F90C04(*(void **)(off + base), 1, 300); } break;
            case 3: { s32 base = (s32)o->items; sub_08F90C04(*(void **)(off + base), 1, 600); } break;
            case 4: { s32 base = (s32)o->items; sub_08F90C04(*(void **)(off + base), 0, 300); } buf[j] = 1; break;
            case 5: { s32 base = (s32)o->items; sub_08F90C04(*(void **)(off + base), 0, 600); } buf[j] = 1; break;
            }
        }
        j++;
t2:
        e = &D_03002158;
        if (j < sub_08F954C8(e)) goto l2;
    }
    sub_08F96744(o, buf);
    return o;
}
