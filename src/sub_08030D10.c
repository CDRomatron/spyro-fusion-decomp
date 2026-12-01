typedef struct { s32 a, b; } Pos;
typedef struct { s32 pad[14]; s32 ids[5]; } Obj;
extern Pos D_0805F324;
extern u8 D_0805F32C[];
extern s32 sub_08014BE8(s32, s32, s32, s32);
extern s32 sub_08014E0C(s32);
extern s32 sub_08014F20(void);
extern s32 sub_08019804(Obj *);
extern s32 sub_08019A28(s32, u8 *, Pos *);
extern void sub_0801B2F4(s32, s32);
extern s32 sub_08036DBC(s32);

void sub_08030D10(Obj *o) {
    Pos pos = D_0805F324;
    s32 n = 0, i;
    for (i = 0; i <= 4; i++) {
        if (sub_08014BE8(sub_08014F20(), i, 0, 0) > 1) {
            if (i != sub_08014E0C(sub_08014F20())) {
                s32 p = sub_08019804(o);
                s32 r = sub_08019A28(sub_08036DBC(0x134), D_0805F32C + i * 8, &pos);
                sub_0801B2F4(p, r);
                pos.b += 0x12;
                o->ids[n++] = i;
            }
        }
    }
}
