extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_080E8A74[];

typedef struct {
    u8 pad[0x238];
    struct {
        u32 flags:8;
        u32 b8:8;
        u32 lo4:4;
        u32 cnt:16;
        u32 hi4:4;
    } __attribute__((packed)) s;
} Obj;

void sub_08026FFC(Obj *o) {
    if (o->s.cnt != 0)
        o->s.cnt--;
    if ((o->s.flags & 1) && o->s.cnt == 0 && (o->s.flags & 0xA) == 2) {
        sub_08029B0C(sub_08029C8C(), D_080E8A74, 0x100);
        o->s.cnt = 60;
    }
}
