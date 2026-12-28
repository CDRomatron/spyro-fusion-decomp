typedef struct { s32 a, b; u8 t; u8 pad[3]; } Data12;
typedef struct { s32 pad; Data12 data; } Glob;
extern Glob D_02006C04;
extern u8 D_0805DB44[], D_0805DB50[], D_0805DD3C[];
extern u8 D_080E8684[], D_080E8690[], D_080E869C[];
extern void *sub_08014F20(void);
extern s32 sub_08014E00(void *);
extern s32 sub_08014E08(void *);
extern void sub_0800023C(s32, u8 *, s32);
extern void sub_08029B0C(void *, u8 *, s32);
extern void *sub_08029C8C(void);
extern void sub_08014DA4(void *, s32);
extern void sub_08014DD0(void *, s32);
extern void sub_0801B5F8(u8 *);
extern void sub_0800C484(u8 *);
void sub_08027EF4(u8 *o) {
    s32 z;
    Data12 local;
    s32 flags, flags2;
    s32 v, f;
    void *a;
    u8 *flagp;
    
    sub_0800023C(sub_08014E00(sub_08014F20()), o + 0x39, 0xA);
    local = D_02006C04.data;
    flags = *(s32 *)&D_02006C04.data.t & 0xF0;
    flags2 = flags;
    if (local.t & 1) {
        switch (*(s32 *)(o + 0x50)) {
        case 0:
            a = sub_08014F20();
            if (sub_08014E00(a) >= *(s32 *)(*(u8 **)(o + 0x44) + 4)) {
                sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
                f = *(s32 *)(*(u8 **)(o + 0x44) + 4);
                sub_08014DD0(a, -f);
                v = *(s32 *)(*(u8 **)(o + 0x44) + 8);
                if (v > 3) goto end;
                if (v < 0) goto end;
                sub_08014DA4(a, sub_08014E08(sub_08014F20()) + 1);
                sub_0801B5F8(D_0805DB50);
            } else {
                sub_08029B0C(sub_08029C8C(), D_080E869C, 0x100);
                o[0x38] = 1;
            }
            break;
        case 1:
            sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
            sub_0801B5F8(D_0805DD3C);
            break;
        case 2:
            sub_08029B0C(sub_08029C8C(), D_080E8690, 0x100);
            sub_0801B5F8(D_0805DB44);
            break;
        }
    } else if (flags == 0xA0 || flags == 0x80 || flags == 0x90) {
        
        u8 *p;
        sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
        p = o + 0x38;
        z = 0;
        *p = z;
        v = *(s32 *)(o + 0x50) + 1;
        *(s32 *)(o + 0x50) = v;
        if (v == 3) *(s32 *)(o + 0x50) = z;
        z = *(s32 *)(o + 0x50);
        if (z != 0) goto set1a;
        if (*(s32 *)(*(u8 **)(o + 0x44) + 4) == 0) goto set1a;
        flagp = *(u8 **)(o + 0x4C);
        goto storea;
set1a:
        flagp = *(u8 **)(o + 0x4C);
        z = 1;
storea:
        *(u8 *)(flagp + 0x24) = z;
    } else if (flags2 == 0x60 || flags2 == 0x40 || flags2 == 0x50) {
        sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
        o[0x38] = 0;
        v = *(s32 *)(o + 0x50) - 1;
        *(s32 *)(o + 0x50) = v;
        if (v < 0) *(s32 *)(o + 0x50) = 2;
        if (*(s32 *)(o + 0x50) == 0 && *(s32 *)(*(u8 **)(o + 0x44) + 4) != 0) {
          s32 z_1;
            flagp = *(u8 **)(o + 0x4C);
            z_1 = 0;
          *(u8 *)(flagp + 0x24) = z_1;
        } else {
          s32 z_2;
            flagp = *(u8 **)(o + 0x4C);
            z_2 = 1;
          *(u8 *)(flagp + 0x24) = z_2;
        }
    } else if (local.t & 2) {
        sub_0801B5F8(D_0805DB44);
    }
end:
    sub_0800C484(o);
}
