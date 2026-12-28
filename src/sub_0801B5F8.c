struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct List { struct VEntry *vt; u8 pad[0x40]; };
extern s32 D_02006F78;
extern struct List D_02006F60;
void sub_0801B5D0(void *);
void sub_08036DFC(void *);
void sub_0801B6C8(void);

void sub_0801B5F8(s32 a, s32 arg1) {
    struct VEntry *vt;
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    vt = D_02006F60.vt;
    vt[5].fn((u8 *)&D_02006F60 + vt[5].delta, a);
}
