typedef struct { u8 pad[0x1A4]; s32 dst; u8 pad2[0x38]; s32 type; } Obj;
static inline void Set(Obj *o, s32 v) { o->dst = v; }
void sub_08004AB8(Obj *o, u8 arg) {
    switch (*(u32*)((u8*)o + 0x1E0)) {
    case 0: case 8: if (arg) Set(o,0x2E); else Set(o,0x36); break;
    case 1: case 9: if (arg) Set(o,0x2F); else Set(o,0x37); break;
    case 2: case 10: if (arg) Set(o,0x30); else Set(o,0x38); break;
    case 3: case 11: if (arg) Set(o,0x31); else Set(o,0x39); break;
    case 4: case 12: if (arg) Set(o,0x32); else Set(o,0x3A); break;
    case 5: case 13: if (arg) Set(o,0x33); else Set(o,0x3B); break;
    case 6: case 14: if (arg) Set(o,0x34); else Set(o,0x3C); break;
    case 7: case 15: if (arg) Set(o,0x35); else Set(o,0x3D); break;
    }
}
