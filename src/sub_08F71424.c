/* sub_08F71424 */
void sub_08F78DB8(void);
s32 sub_08F76148(s32);
extern u8 D_03000C84[];
void *sub_08F71424(void *o, s32 a) {
    sub_08F78DB8();
    *(s32 *)o = (s32)&D_03000C84;
    *(s32 *)((u8 *)o + 8) = a;
    *(s32 *)((u8 *)o + 0xC) = 0;
    *(s32 *)((u8 *)o + 4) = sub_08F76148(a * 4);
    return o;
}

/* sub_08015210 */
void sub_080192B8(void *, s32);
s32 sub_08015148(void *, s32);
void *sub_08015210(void *o, s32 a) {
    sub_080192B8(o, 0x080D82B4);
    *(s32 *)o = 0x02002C18;
    *(s32 *)((u8 *)o + 0x38) = 0;
    *(s32 *)((u8 *)o + 0x3C) = 0x3C;
    sub_08015148(o, a);
    return o;
}

/* sub_080151D8 */
struct VEntry2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
void sub_08014F20(void);
void sub_08014A54(void);
void sub_08019894(void *, s32);
void sub_080151D8(u8 *o, s32 a) {
    struct VEntry2 *vt;
    u8 *s;
    *(s32 *)o = 0x02002C18;
    sub_08014F20();
    sub_08014A54();
    s = *(u8 **)(o + 0x38);
    if (s != NULL) {
        vt = *(struct VEntry2 **)s;
        vt[1].fn(s + vt[1].delta, 3);
    }
    sub_08019894(o, a);
}

/* sub_080151AC */
struct VEntry1 { s16 delta; s16 idx; void (*fn)(void *); };
void sub_0801B5F8(s32);
void sub_08019870(void *);
void sub_080151AC(u8 *o) {
    struct VEntry1 *vt;
    u8 *s;
    if (*(s32 *)(o + 0x3C) <= 0) sub_0801B5F8(0x0805DB68);
    s = *(u8 **)(o + 0x38);
    vt = *(struct VEntry1 **)s;
    vt[2].fn(s + vt[2].delta);
    sub_08019870(o);
}
