extern u8 D_0803CB54[];
void sub_0802E5E0(void);
void sub_08014F20(void);
s32 sub_08014E00(void);
s32 sub_08008B68(void *);
void sub_08036D90(s32 *, s32, s32, s32);
void sub_0802D18C(void *, s32 *);

void sub_08008D7C(u8 *o) {
    s32 buf[0x10];
    s32 t;
    sub_0802E5E0();
    sub_08014F20();
    *(s32 *)(o + 0x198) = sub_08014E00();
    t = sub_08008B68(o);
    *(s32 *)(o + 0x194) = t;
    sub_08036D90(buf, (s32)&D_0803CB54, *(s32 *)(o + 0x190), t);
    o += 0x40;
    sub_0802D18C(o, buf);
}
