void sub_0802B0DC(s32, s32, s32);
void sub_08004358(u8 *o) {
    sub_0802B0DC(*(s32 *)(o + 0x1C0), 0x0829AB5C, 0);
    *(s32 *)(o + 0x20C) = 3;
}

void sub_0803BCFC(void *, s32, s32);
void sub_0800032C(s32, void *);
void sub_08004460(u8 *o) {
    s32 buf[3];
    sub_0802B0DC(*(s32 *)(o + 0x1C0), 0x0829AB14, 0);
    sub_0803BCFC(buf, 0, 0xC);
    sub_0800032C(*(s32 *)(o + 0x1BC), buf);
    *(s32 *)(o + 0x20C) = 0;
}

struct VtE { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjE { struct VtE *vt; };
void sub_08000278(void *, s32);
void sub_0802FC68(void *);
void sub_08004598(u8 *o) {
    if (o[0x1F0] != 0) {
        struct VObjE *v = *(struct VObjE **)(o + 0x1EC);
        struct VtE *vt = v->vt;
        sub_08000278((u8 *)v + vt[3].delta, vt[3].fn);
    }
    sub_0802FC68(o);
}

void sub_0802FB48(void *);
void sub_080045C8(u8 *o) {
    if (o[0x1F0] != 0) {
        struct VObjE *v = *(struct VObjE **)(o + 0x1EC);
        struct VtE *vt = v->vt;
        sub_08000278((u8 *)v + vt[2].delta, vt[2].fn);
    }
    sub_0802FB48(o);
}
