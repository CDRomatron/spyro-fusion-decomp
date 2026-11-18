typedef struct {
    u8 *unk0;
    u8 *unk4;
    u8 *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} SS;

extern void *sub_0800C3DC(u8);
extern s32 sub_08036DAC(s32);
extern void *sub_08036DBC(s32);
extern void sub_0803BE84(void *, u8 *, s32);
extern SS D_0200716C;

void sub_0802D594(SS *arg0, u8 *arg1) {
    s32 r4, r5, r8;
    SS *r6;
    u8 *r3;
    SS *r10;
    u32 val;

    arg0->unkC = 0;
    arg0->unk4 = (u8 *)sub_08036DBC(0x18);
    r6 = (SS *)arg0->unk4;
    r10 = &D_0200716C;
    r4 = 0;

    if (*arg1 != 0) {
      do {
        if (*(arg1 + r4) == 1) {
            r4 = r4 + 1;
            r10 = (SS *)sub_0800C3DC(*(arg1 + r4));
            r4 = r4 + 1;
        }
        r6->unk4 = (u8 *)r10;
        r5 = r4;
        r8 = 0;
        r3 = arg1 + r4;
        if (*r3 != 0xA && *r3 != 0) {
            u8 *p = r3;
            do {
                r8 += r10->unk4[*p];
                p++;
                r5++;
            } while (*p != 0xA && *p != 0);
        }
        r4 = r5 - r4;
        r6->unk8 = (u8 *)sub_08036DAC(r4 + 1);
        sub_0803BE84(r6->unk8, r3, r4);
        r6->unk8[r4] = 0;
        val = 0xF0 - r8;
        r6->unkC = (s32)((s32)(val + (val >> 31)) >> 1);
        r6->unk10 = (s32)r10->unk8;
        r6->unk14 = 0;
        while (*(arg1 + r5) == 0xA) {
            r6->unk14 += (s32)r10->unk8;
            r5++;
        }
        arg0->unkC += r6->unk14;
        r4 = r5;
        if (*(arg1 + r4) == 0) {
            r6->unk0 = NULL;
        } else {
            r6->unk0 = (u8 *)sub_08036DBC(0x18);
            r6 = (SS *)r6->unk0;
        }
      } while (*(arg1 + r4) != 0);
    }
    arg0->unk8 = (u8 *)0xA0;
    arg0->unk10 = 0;
}
