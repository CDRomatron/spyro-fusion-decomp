void sub_08005C14(void *);
void sub_08005D40(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
extern u8 D_080E89CC[];
struct S6C04 { u8 pad[0xC]; u8 flags; };
extern struct S6C04 D_02006C04;

void sub_080222B4(u8 *arg0) {
    sub_08005C14(arg0);
    switch (*(s32 *)(arg0 + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(arg0);
        if (D_02006C04.flags & 1) {
            sub_08029B0C(sub_08029C8C(), D_080E89CC, 0x100);
        }
        break;
    }
}
