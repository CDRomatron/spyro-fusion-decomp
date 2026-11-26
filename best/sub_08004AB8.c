typedef struct { u8 pad[0x1A4]; s32 dst; u8 pad2[0x38]; s32 type; } Obj;

void sub_08004AB8(Obj *o, u8 arg)
{
    s32 *dst = &o->dst;
    switch (*(u32*)((u8*)o + 0x1E0)) {
    case 0: case 8:  *dst = arg ? 0x2E : 0x36; break;
    case 1: case 9:  *dst = arg ? 0x2F : 0x37; break;
    case 2: case 10: *dst = arg ? 0x30 : 0x38; break;
    case 3: case 11: *dst = arg ? 0x31 : 0x39; break;
    case 4: case 12: *dst = arg ? 0x32 : 0x3A; break;
    case 5: case 13: *dst = arg ? 0x33 : 0x3B; break;
    case 6: case 14: *dst = arg ? 0x34 : 0x3C; break;
    case 7: case 15: *dst = arg ? 0x35 : 0x3D; break;
    }
}
