
typedef struct { u8 pad[0x1DC]; s32 f1DC; s32 f1E0; u8 pad2[0x28]; s32 f20C; } Obj;
typedef struct { u8 pad[4]; s32 unk4; } Arg;
extern s32 sub_0800DC50(Obj *o);
u8 sub_08003AAC(Obj *o, Arg *a) {
    if (o->f20C == 5) goto dflt;
    switch (a->unk4) {
    case 0x2E: o->f1E0 = 0; return 1;
    case 0x2F: o->f1E0 = 1; return 0;
    case 0x30: o->f1E0 = 2; return 1;
    case 0x31: o->f1E0 = 3; return 1;
    case 0x32: o->f1E0 = 4; return 1;
    case 0x33: o->f1E0 = 5; return 0;
    case 0x34: o->f1E0 = 6; return 1;
    case 0x35: o->f1E0 = 7; return 1;
    case 0x36: o->f1DC = 0; return 1;
    case 0x37: o->f1DC = 1; return 0;
    case 0x38: o->f1DC = 2; return 1;
    case 0x39: o->f1DC = 3; return 1;
    case 0x3A: o->f1DC = 4; return 1;
    case 0x3B: o->f1DC = 5; return 0;
    case 0x3C: o->f1DC = 6; return 1;
    case 0x3D: o->f1DC = 7; return 1;
    }
dflt:
    return sub_0800DC50(o);
}
