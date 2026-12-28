typedef struct { u8 b; } __attribute__((packed)) Byte0;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
extern s32 sub_080099B4();
extern s32 sub_08036DBC();
extern s32 sub_08021300();
extern s32 sub_08029C8C();
extern s32 sub_08029B0C();
extern s32 sub_08012028();
extern u32 D_080DD298, D_080DD2C4, D_080DD2F0, D_080E8C00;

void sub_08002F18(u8 *o, s32 sel) {
    s32 *an;
    Vec2i pos;
    s32 obj;
    if (*(s32 *)(o + 0x2A8) == 4) {
        Vec2i v = *(Vec2i *)(o + 0x178);
        s32 idx;
        Vec2i *pp = &pos;
        an = *(s32 **)(o + 0x280);
        idx = *(s32 *)(o + 0x27C);
        pp->x = v.x - (*(s32 *)((s32 *)an[4])[idx] << 8);
        pp->y = v.y - (((s32 *)((s32 *)an[4])[idx])[1] << 8);
        obj = 0;
        if ((u8)sub_080099B4(*(s32 *)(o + 0x1DC)) == 0) {
            switch (sel) {
            case 0:
                obj = sub_08021300(sub_08036DBC(0x1E4), &D_080DD298, pos, (Byte1){{1},{}}, (Byte0){0}, 0);
                sub_08029B0C(sub_08029C8C(), &D_080E8C00, 0x100);
                break;
            case 1:
                obj = sub_08021300(sub_08036DBC(0x1E4), &D_080DD2F0, pos, (Byte0){sel}, (Byte0){0}, 0);
                sub_08029B0C(sub_08029C8C(), &D_080E8C00, 0x100);
                break;
            case 2:
                obj = sub_08021300(sub_08036DBC(0x1E4), &D_080DD2C4, pos, (Byte1){{1},{}}, (Byte0){0}, 0);
                sub_08029B0C(sub_08029C8C(), &D_080E8C00, 0x100);
                break;
            }
        }
        if (obj != 0)
            sub_08012028(obj, 2);
        *(s32 *)(o + 0x2A8) = 0;
    }
}
