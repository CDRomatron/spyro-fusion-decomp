void sub_08014F20(void);
s32 sub_08014E00(void);
s32 sub_0800023C(s32 a, u8 *p, s32 n);
void sub_0800C484(u8 *o);
void _call_via_r1(void *a, void *fn);

void sub_0800630C(u8 *o) {
    s32 sp[3];
    sub_08014F20();
    sub_0800023C(sub_08014E00(), o + 0x74, 0x0A);
    sp[0] = *(s32 *)0x02006C08;
    sp[1] = *(s32 *)0x02006C0C;
    sp[2] = *(s32 *)0x02006C10;
    switch (*(s32 *)(o + 0x7C)) {
    default:
        {
            u8 *p = *(u8 **)(o + 0x44);
            u8 *vt = *(u8 **)p;
            _call_via_r1(p + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
            p = *(u8 **)(o + 0x3C);
            vt = *(u8 **)p;
            _call_via_r1(p + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
            sub_0800C484(o);
        }
        break;
    }
}
