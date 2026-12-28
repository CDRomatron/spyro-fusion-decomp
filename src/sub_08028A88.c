extern u8 D_02006C04[];
extern s32 sub_08036540(void);
extern void sub_0801B5F8(s32);
extern s32 sub_08014F20(void);
extern s32 sub_080149CC(void);
extern s32 sub_08014DFC(void);
extern void sub_08028D60(void *);
extern void sub_08028B18(void *);
extern void sub_08006CC0(s32);
extern void sub_08000278(void *, s32);
extern void sub_0800C484(void *);
extern void sub_08011B48(void);
extern void sub_08029150(void);
extern void sub_0803113C(void);

struct OA88 { u8 pad[0x34]; s32 f34; s32 pad38; s32 f3C; };

void sub_08028A88(struct OA88 *o) {
    if ((D_02006C04[0xC] & 4) && ((sub_08036540() << 24) == 0))
        sub_0801B5F8(0x0805DD98);
    sub_08014F20();
    if (((sub_080149CC() << 24) == 0) && (o->f3C > 0)) {
        sub_08014F20();
        if (sub_08014DFC() == 0) {
            s32 n = o->f3C - 1;
            o->f3C = n;
            if (n == 0) {
                sub_08028D60(o);
                sub_08028B18(o);
            }
        }
    }
    sub_08006CC0(o->f34);
    {
        u8 **pp = *(u8 ***)0x02006F84;
        u8 *p = *pp;
        s16 off = *(s16 *)(p + 0x10);
        sub_08000278((u8 *)pp + off, *(s32 *)(p + 0x14));
    }
    sub_0800C484(o);
    sub_08011B48();
    sub_08029150();
    sub_0803113C();
}
