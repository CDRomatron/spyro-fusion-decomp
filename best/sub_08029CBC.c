s32 sub_08029C8C(void);
void sub_08029C10(s32, s32);
void sub_08036DBC(s32);
void sub_080297AC(void);
void sub_08031C08(s32, s32);
void sub_08036890(void (*)(void));
void sub_08029D60(void);
void sub_08029848(s32);

void sub_08029CA8(void) {
    s32 t = sub_08029C8C();
    if (t != 0)
        sub_08029C10(t, 3);
}

void sub_08029CBC(void) {
    sub_08036DBC(0xA0);
    sub_080297AC();
}

void sub_08029CCC(void) {
    u16 ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(vu16 *)0x04000200 &= ~4;
    *(vu16 *)0x04000208 = ime;
    *(vu32 *)0x04000004 &= ~0x20;
    sub_08031C08(2, 0);
    sub_08036890(sub_08029D60);
}

void sub_08029D54(void) {
    sub_08029848(sub_08029C8C());
}
