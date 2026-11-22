extern void sub_08000222(void *, s32);
extern void sub_0801B5F8(void *);
extern void sub_0802318C(void *);
extern void sub_08023260(void *, void *);
extern void sub_08023274(void *, void *);
extern void sub_080232A8(void *, void *);
extern void sub_08029904(s32);
extern void sub_08029B0C(s32, void *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08034D08(void *, s32);
extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern s32 D_020070C4;

void sub_0802301C(u8 *o, u8 *p) {
    switch (*(s32 *)(p + 4)) {
    case 0: sub_0802318C(p); break;
    case 1: sub_08023260(o, p); break;
    case 2: sub_08023274(o, p); break;
    case 3: sub_080232A8(o, p); break;
    case 4: sub_08034D08(o, 8); break;
    case 5: sub_08034D60(8); break;
    case 6: sub_08034DB8(8); break;
    case 7: sub_08029B0C(sub_08029C8C(), (void *)&D_020070C4, 0x100); break;
    case 8: sub_08029904(0); break;
    case 9: sub_08000222(p, 0); break;
    case 10: sub_0801B5F8((void *)o); break;
    case 11: case 12: case 13: case 14: case 15:
    case 16: case 17: case 18: break;
    }
}
