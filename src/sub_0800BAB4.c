typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x; s32 y; } Vec2i;
typedef struct { Vec2i v; s32 ext[0]; } PosBox;
s32 allocateObject(s32);
void *initBurstEffectObject(s32, s32, s32, s32, Byte1, Byte1);
s32 sub_0800BC18(u8 *);
void _call_via_r2(u8 *self, s32 a, void *fn);
void sub_08012028(void *, s32);
extern void *D_02006950;

static inline u32 Flag(u32 v) { return ((u32)(0 - v)) >> 31; }

static inline void Notify(s32 *slot, u8 dir)
{
    u8 *q = *(u8 **)((u8 *)(*slot) + 0x1C0);
    u8 *w = *(u8 **)(q + 0x30);
    _call_via_r2(q + *(s16 *)(w + 0x18), dir, *(void **)(w + 0x1C));
    sub_08012028((void *)(*slot), 2);
}

s32 sub_0800BAB4(u8 *o, Vec2i *p, s32 arg2, u8 arg3)
{
    PosBox pos;
    s32 ret = 0;
    s32 i, idx, res, t, v, off, base;
    s32 *slot;

    if (*(s32 *)(o + 0x30) == 0) {
        for (i = 2; i >= 0; i--) {
            idx = sub_0800BC18(o);
            if (idx != -1) {
                ret = 1;
                pos.v = *p;
                if (arg3 != 0)
                    pos.v.x += -0x1900;
                else
                    pos.v.x += 0x1900;
                off = idx << 2;
                base = (s32)o;
                base += 0x18;
                slot = (s32 *)(base + off);
                t = allocateObject(0x1E8);
                v = Flag((u8)((u8 *)D_02006950)[7]);
                res = (s32)initBurstEffectObject(t, pos.v.x, pos.v.y, arg2, (Byte1){arg3}, (Byte1){(u8)v});
                *slot = res;
                if (res != 0)
                    Notify(slot, arg3);
                *(s32 *)(o + 0x30) = 0x1E;
            }
        }
    }
    return ret;
}
