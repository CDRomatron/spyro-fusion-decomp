typedef struct {
    u8 b0_0 : 6;
    u8 b0_6 : 1;
    u8 b0_7 : 1;
    u8 b1;
    u8 b2;
    u8 b3;
} Ent70DC;
extern Ent70DC D_020070DC[];

void sub_0803128C(s32 i) {
    D_020070DC[i].b0_6 = 1;
}
