typedef struct { u8 a; u8 lo:5; u8 b5:1; u8 b6:1; u8 b7:1; } Flags2288;
void sub_08F973D4(s32 arg0) {
    switch (arg0) {
    case 0: ((Flags2288 *)0x03002288)->b5 = 0; break;
    case 1: ((Flags2288 *)0x03002288)->b6 = 0; break;
    }
}
