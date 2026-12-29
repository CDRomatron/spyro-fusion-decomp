extern u32 D_030024F0[];
s32 sub_08F74D04(s32 i) { return (s32)&D_030024F0[i]; }

s32 mpGetObjectType(u8 *o) { return *(s32 *)(o + 4); }

extern void sub_08F74D48(void);
extern void sub_08F74D80(s32);
void sub_08F74D1C(s32 a) {
    sub_08F74D48();
    sub_08F74D80(a);
}

extern void sub_08F74D1C(s32);
void sub_08F74D2C(void) {
    sub_08F74D1C(0);
    sub_08F74D1C(1);
    sub_08F74D1C(2);
    sub_08F74D1C(3);
}
