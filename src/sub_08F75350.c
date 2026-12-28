void sub_08F6B370(void);
void sub_08F76150(void) { sub_08F6B370(); }

struct Flags {
    u8 b0;
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 f3:1;
    u8 f4:1;
    u8 f5:1;
    u8 f6:1;
    u8 f7:1;
};
extern struct Flags D_03002540;

void sub_08F75350(void) { D_03002540.f4 = 1; }

void sub_08F752F4(s32 i) {
    switch (i) {
    case 0: D_03002540.f0 = 0; break;
    case 1: D_03002540.f1 = 0; break;
    case 2: D_03002540.f2 = 0; break;
    case 3: D_03002540.f3 = 0; break;
    }
}

void sub_08F752A4(s32 i) {
    switch (i) {
    case 0: D_03002540.f0 = 1; break;
    case 1: D_03002540.f1 = 1; break;
    case 2: D_03002540.f2 = 1; break;
    case 3: D_03002540.f3 = 1; break;
    }
}
