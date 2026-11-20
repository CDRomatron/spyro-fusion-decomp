typedef struct { u8 pad[8]; s32 field8; u8 pad2[0x18]; } Ent;
struct TblEntry { s32 *p; s32 pad[2]; };
struct TblHdr { u8 pre[4]; struct TblEntry e[5]; };
extern struct TblHdr D_08062884;
extern s32 D_080628C4[];
s32 sub_08014E0C(void);
void sub_08014F20(void);
s32 sub_08025D30(void) {
    s32 r = -1;
    s32 idx, i;
    sub_08014F20();
    idx = sub_08014E0C();
    i = 0;
    if (i >= D_080628C4[idx]) goto done;
    if (((Ent *)D_08062884.e[idx].p)->field8 == 7) {
        r = 0;
        goto done;
    }
loop:
    i++;
    if (i >= D_080628C4[idx]) goto done;
    if (((Ent *)D_08062884.e[idx].p)[i].field8 != 7) goto loop;
    r = i;
done:
    return r;
}
