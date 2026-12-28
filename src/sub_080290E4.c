typedef struct { s32 f0; void *ptr; u8 flag; } Ent;
extern s32 D_02006FD0;
extern s32 D_02006FD4;

void sub_080290E4(void *arg0) {
    s32 i0, i1, i2, tmp1, tmp2;
    i0 = D_02006FD4;
    if (i0 <= 0x7F) {
        ((Ent *)D_02006FD0)[i0].ptr = arg0;
        ((Ent *)D_02006FD0)[i0].flag = 1;
        tmp1 = *(s32 *)((u8 *)arg0 + 0x1B0);
        i1 = D_02006FD4;
        ((Ent *)D_02006FD0)[i1].f0 = tmp1;
        i1 = i1 + 1;
        D_02006FD4 = i1;
        ((Ent *)D_02006FD0)[i1].ptr = arg0;
        ((Ent *)D_02006FD0)[i1].flag = 0;
        tmp2 = *(s32 *)((u8 *)arg0 + 0x1B4);
        i2 = D_02006FD4;
        ((Ent *)D_02006FD0)[i2].f0 = tmp2;
        i2 = i2 + 1;
        D_02006FD4 = i2;
    }
}
