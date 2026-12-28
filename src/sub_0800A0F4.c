void sub_0800E418(void *, s32);
s32 sub_08011E44(s32);
void sub_0800E39C(s32, void *);
void *sub_0800E40C(void *, s32);
void memset(void *, s32, s32);
void sub_0800DBAC(void *);
s32 sub_08036DBC(s32);
s32 sub_08026DE8(s32, s32, s32, void *);
void sub_08012028(s32, s32);
void sub_0800713C(s32, s32);
s32 sub_0800715C(s32, s32);
s32 func_0800E42C(s32, void *, void *);
void sub_08012058(s32, s32);
void sub_0801B38C(void *, s32);

extern s32 D_02006970[];
extern s32 D_02006980;
typedef struct { s32 a, b; } Pair;
extern Pair D_0805DA20;

void sub_0800A0F4(u8 *o) {
    u8 sp[0x24];
    s32 i;
    s32 v;
    s32 r4;
    s32 v0, v1;

    sub_0800E418(sp, 0x80);
    sub_0800E39C(sub_08011E44(0), sp);
    i = 0;
    while (i < *(s32 *)(sp + 0xC)) {
        v = *(s32 *)((u8 *)sub_0800E40C(sp, i) + 0x168);
        if (v == 0) {
            memset(sp + 0x10, 0, 0xC);
            v1 = D_0805DA20.b;
            v0 = D_0805DA20.a;
            *(s32 *)(sp + 0x1C) = v0;
            *(s32 *)(sp + 0x20) = v1;
            sub_0800DBAC(sub_0800E40C(sp, i));
            if (D_02006980 == 0) {
                D_02006970[0] = v;
                D_02006970[1] = 0x800;
                D_02006970[2] = 0xF000;
                D_02006970[3] = 0x9000;
                D_02006980 = 1;
            }
            r4 = sub_08026DE8(sub_08036DBC(0x30C), 0, 0, D_02006970);
            sub_08012028(r4, 0);
            if (*(s32 *)(o + 0x34) != 0)
                sub_0800713C(*(s32 *)(o + 0x34), 3);
            *(s32 *)(o + 0x34) = sub_0800715C(sub_08036DBC(0x44), r4);
            { s32 y = 0x7800;
            sub_08012058(func_0800E42C(0x10E, sp + 0x1C, sp + 0x10), 0x10E);
            *(s32 *)(o + 0x5C) = v;
            *(s32 *)(o + 0x60) = y; }
            *(u8 *)(o + 0x6E) = 1;
            *(s32 *)(o + 0x70) = v;
        }
        i++;
    }
    sub_0801B38C(sp, 2);
}
