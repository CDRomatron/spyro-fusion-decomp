extern u8 D_02004E48[];
extern u8 D_02006FA8[];
extern u8 D_0200716C[];
extern u8 D_0805F0B4[];
extern u8 D_080D823C[];
void sub_080192B8(void *, void *);
void sub_08014F20(void);
s32 sub_08014A38(void);
u32 sub_0803BDF4(u32, u32);
s32 sub_08036DBC(s32);
void *sub_0802D210(void *, void *, void *, void *, void *);
void sub_0802D15C(void *, void *);
extern void sub_0801B4B8(u8 *, s32, u8);
void sub_080284BC(void *);

void *sub_0802884C(u8 *o) {
    u8 buf[12];
    void *obj;
    sub_080192B8(o, D_080D823C);
    *(void **)o = D_02004E48;
    sub_08014F20();
    sub_0803BDF4((u32)buf, (u32)sub_08014A38());
    obj = sub_0802D210((void *)sub_08036DBC(0x128), buf, D_02006FA8, D_0200716C, D_0805F0B4);
    *(void **)(o + 0x38) = obj;
    sub_0802D15C(obj, D_02006FA8);
    sub_0801B4B8(o, *(void **)(o + 0x38), 1);
    sub_080284BC(o);
    return o;
}
