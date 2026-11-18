void sub_08F9ADFC(void);
void sub_08F9AEC0(void *);
void sub_08F93C38(void *, s32 *);
extern s32 D_03000B84;
struct C00Args { s32 a, b, c, d; };
void *sub_08F93C00(void *arg0) {
    struct C00Args sp;
    sub_08F9ADFC();
    *(void **)arg0 = &D_03000B84;
    sub_08F9AEC0((u8 *)arg0 + 4);
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    sp = (struct C00Args){0, 0, 0xF0, 0xA0};
    sub_08F93C38(arg0, &sp.a);
    *(s32 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}

void sub_08F94A24(void);
void sub_08F94540(void *);
void sub_08F9464C(void *);
void sub_08F950B0(void *, void *, s32);
void sub_08F94510(void *arg0) {
    sub_08F94A24();
    if (*(u8 *)((u8 *)arg0 + 0xBC) != 0) {
        sub_08F94540(arg0);
        sub_08F9464C(arg0);
        sub_08F950B0(arg0, (u8 *)arg0 + 0x120, 5);
    }
}

void sub_08F90504(s32, s32);
struct L540 { s32 f0; s32 *data; s32 f8; s32 count; };
void sub_08F94540(void *arg0) {
    s32 i, j;
    struct L540 *a = (struct L540 *)((u8 *)arg0 + 0x34);
    struct L540 *b = (struct L540 *)((u8 *)arg0 + 0x64);
    i = 0;
    if (*(s32 *)((u8 *)arg0 + 0x40) > 0) {
        do {
            s32 v = a->data[i];
            j = 0;
            goto test;
            do {
                sub_08F90504(v, b->data[j]);
                j++;
test:
                if (j >= b->count) break;
            } while (1);
            i++;
        } while (i < a->count);
    }
}

void sub_08F952CC(s32, s32, s32);
void sub_08F94B78(s32 arg0, s32 *arg1) {
    if (arg1[0] == 2 && arg1[1] == 4) {
        sub_08F952CC(arg0, arg1[2], 0x78);
    }
}
