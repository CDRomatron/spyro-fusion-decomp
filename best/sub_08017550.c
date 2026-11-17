void sub_08005C14(void *);
void sub_08005D40(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
extern u8 D_080E899C[];
struct S6C04 { u8 pad[0xC]; u8 flags; };
extern struct S6C04 D_02006C04;
s32 sub_08005F04(void *);
s32 sub_0800026A(s32, s32);
void sub_08017674(void *);
void sub_0802FB48(void *);
extern s32 D_020071FC;
extern s32 D_0805E0C4[];
void sub_080304D0(void *, s32);
void sub_0802B1B0(s32, s32);
void sub_0802B0DC(s32, void *, s32);
void sub_0802B00C(s32, s32);
extern u8 D_082A1F38[];

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };

void sub_08017550(u8 *arg0) {
    sub_08005C14(arg0);
    switch (*(s32 *)(arg0 + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(arg0);
        if (D_02006C04.flags & 1) {
            sub_08029B0C(sub_08029C8C(), D_080E899C, 0x100);
        }
        break;
    }
}

void sub_080176E4(u8 *arg0) {
    switch (sub_08005F04((void *)0x02006924)) {
    case 1:
    case 3:
    case 4:
        if (sub_0800026A(D_020071FC, D_0805E0C4[*(s32 *)(arg0 + 0x1E4)]) == 0) {
            sub_08017674(arg0);
        }
        break;
    }
    sub_0802FB48(arg0);
}

void sub_080172A0(u8 *arg0, s32 arg1) {
    struct VObj *o;
    *(u32 *)arg0 = 0x02003070;
    o = *(struct VObj **)(arg0 + 0x1E0);
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}

void sub_08017268(u8 *arg0, s32 arg1) {
    if (arg1 == 1) {
        sub_0802B1B0(*(s32 *)(arg0 + 0x1C0), 0);
        sub_0802B0DC(*(s32 *)(arg0 + 0x1C0), D_082A1F38, 0);
        sub_0802B00C(*(s32 *)(arg0 + 0x1C0), 2);
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}
