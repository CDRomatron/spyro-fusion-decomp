
u32 _call_via_r1(void *, void *);
s32 sub_0800D8EC(void *);
s32 sub_0800D90C(void *);
s32 sub_0800D94C(void *);
s32 sub_0801CFA8(void *);
void *sub_0801E6C8(void *);

void sub_08005094(u8 *o) {
    u8 *e;
    if (*(u8 *)(*(u32 *)(o + 0x1C0) + 0x28) != 0) {
        e = *(u8 **)o;
        e += 0xC8;
        if (!((_call_via_r1(o + *(s16 *)e, *(void **)(e + 4)) >> 5) & 1)
            || ((sub_0800D90C(o) << 24) != 0)) {
            e = *(u8 **)o;
            e += 0x130;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
            return;
        }
    } else {
        e = *(u8 **)o;
        e += 0xC8;
        if (!((_call_via_r1(o + *(s16 *)e, *(void **)(e + 4)) >> 4) & 1)
            || ((sub_0800D8EC(o) << 24) != 0)) {
            e = *(u8 **)o;
            e += 0x130;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
            return;
        }
    }
    if (((*(u8 *)(sub_0801E6C8(o) + 8)) & 1) != 0) {
        if ((sub_0801CFA8(o) << 24) != 0) {
            e = *(u8 **)o;
            e += 0x180;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
            e = *(u8 **)o;
            e += 0x138;
            _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
            return;
        }
    }
    if ((sub_0800D94C(o) << 24) == 0) {
        e = *(u8 **)o;
        e += 0x180;
        _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
        e = *(u8 **)o;
        e += 0x178;
        _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
        return;
    }
    if (((*(u8 *)(sub_0801E6C8(o) + 8)) >> 1) & 1) {
        e = *(u8 **)o;
        e += 0x180;
        _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
        e = *(u8 **)o;
        e += 0x160;
        _call_via_r1(o + *(s16 *)e, *(void **)(e + 4));
    }
}
