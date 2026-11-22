typedef struct { s32 x, y; } Pt;
extern void sub_08F9AC88(Pt *, s32, s32);
extern void sub_08F9AC28(void *, Pt *, s32);
extern void *sub_08F98180(s32);
extern s32 sub_08F8DED8(void *, s32);
extern s32 sub_08F96C98(void *, void *, s32);
extern void sub_08F935E0(void *, s32);

void sub_08F928B8(u8 *o) {
    u8 b[0x58];
    s32 *t;
    u32 uw, uh;
    s32 hw, hh, qw, qh, res;
    void *p;
    *(s32 *)(o + 0x100) = *(s32 *)(o + 0x100) - 1;
    if (*(s32 *)(o + 0x100) <= 0) {
        t = (s32 *)(o + 0x1C);
        uw = (u32)t[2];
        uh = (u32)t[3];
        hw = (s32)(uw + (uw >> 31)) >> 1;
        hh = (s32)(uh + (uh >> 31)) >> 1;
        *(Pt *)(b + 0x50) = (Pt){ t[0] + hw, t[1] + hh };
        qw = (s32)uw / 4;
        qh = (s32)uh / 4;
        *(Pt *)(b + 0x28) = *(Pt *)(b + 0x50);
        sub_08F9AC88((Pt *)(b + 0x30), 0, 8);
        ((Pt *)(b + 0x30))->x = ((Pt *)(b + 0x50))->x - qw;
        ((Pt *)(b + 0x30))->y = ((Pt *)(b + 0x50))->y - qh;
        sub_08F9AC88((Pt *)(b + 0x38), 0, 8);
        ((Pt *)(b + 0x38))->x = ((Pt *)(b + 0x50))->x + qw;
        ((Pt *)(b + 0x38))->y = ((Pt *)(b + 0x50))->y - qh;
        sub_08F9AC88((Pt *)(b + 0x40), 0, 8);
        ((Pt *)(b + 0x40))->x = ((Pt *)(b + 0x50))->x - qw;
        ((Pt *)(b + 0x40))->y = ((Pt *)(b + 0x50))->y + qh;
        sub_08F9AC88((Pt *)(b + 0x48), 0, 8);
        ((Pt *)(b + 0x48))->x = ((Pt *)(b + 0x50))->x + qw;
        ((Pt *)(b + 0x48))->y = ((Pt *)(b + 0x50))->y + qh;
        sub_08F9AC28(b, (Pt *)(b + 0x28), 0x28);
        p = sub_08F98180(0x54);
        {
            s32 idx = sub_08F8DED8(o + 0x18, 5) << 16;
            idx = (s32)((u32)idx >> 13);
            res = sub_08F96C98(p, b + idx, 0x02010AB8);
        }
        sub_08F935E0(o + 0x64, res);
        *(s32 *)(o + 0x100) = 0x258;
    }
}
