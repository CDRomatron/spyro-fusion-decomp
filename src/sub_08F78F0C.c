void sub_08F78E54(void *, s32);
void sub_08F78FB8(void *, s32);
void sub_08F78F0C(u8 *o, s32 f) {
    sub_08F78E54(o + 0xBC, 2);
    sub_08F78E54(o + 0x84, 2);
    sub_08F78FB8(o, f);
}
void sub_08F6E198(void *, s32);
void sub_08F78F30(void *o, s32 f) { sub_08F6E198(o, f); }
void sub_08F78F6C(void *, s32);
void sub_08F78F38(void *o, s32 f) { sub_08F78F6C(o, f); }
void sub_08F78F40(void *o, s32 f) { sub_08F78F6C(o, f); }
