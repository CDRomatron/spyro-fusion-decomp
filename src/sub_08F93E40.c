extern void _call_via_r4_08F8F290(void);
void _call_via_r4(void) __attribute__((alias("_call_via_r4_08F8F290")));
struct VT { u8 pad[0x10]; s16 off; s16 pad2; void (*fn)(void *, s32, s32, void *, s32); };
struct Inner { u8 pad[0x2C]; struct VT *vt; };
struct Obj { s32 f0; u8 a[0x18]; struct Inner *f1C; };
u8 sub_08F93C74(struct Obj *o, s32 *it, void *a);
s32 sub_08F93E40(struct Obj *o, s32 first, s32 end) {
    s32 it = first;
    while (it != end) {
        s32 start;
        while (it != end && sub_08F93C74(o, &it, o->a))
            it++;
        start = it;
        while (it != end && !sub_08F93C74(o, &it, o->a))
            it++;
        if (start != it) {
            struct Inner *in = o->f1C;
            struct VT *vt = in->vt;
            vt->fn((u8 *)in + vt->off, start, it, o->a, 0);
        }
    }
    return it;
}
