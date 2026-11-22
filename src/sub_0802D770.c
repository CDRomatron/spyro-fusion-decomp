extern s32 sub_0802D69C(void *);
extern void sub_0802D6F8(void *);
extern u8 D_02006C04[];
typedef struct { u8 pad[8]; s32 f8; s32 fC; s32 f10; } O70;

void sub_0802D770(O70 *o) {
    if ((u8)sub_0802D69C(o) != 0) {
        if ((o->f10 & 1) || (D_02006C04[4] & 1)) {
            o->f8--;
        }
        o->f10++;
        if (o->f8 + o->fC < 0) {
            sub_0802D6F8(o);
        }
    }
}
