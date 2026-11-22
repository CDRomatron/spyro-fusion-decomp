typedef struct { s32 x, y; } V2_2C62C;
struct VEnt_2C62C { u8 pad[0x10]; s16 adj; s16 pad2; void (*fn)(void *); };
extern u8 D_020071FC[];
extern u8 D_080E8918[];
void sub_0802C4B4(void *);
void sub_0802C280(void *);
void sub_0801D97C(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
static inline void vcall_2C62C(u8 *p) { struct VEnt_2C62C *vt = *(struct VEnt_2C62C **)p; vt->fn(p + vt->adj); }

void sub_0802C62C(u8 *o) {
    sub_0802C4B4(o);
    sub_0802C280(o);
    *(V2_2C62C *)(*(u8 **)(o + 0x258) + 0x178) = *(V2_2C62C *)(o + 0x178);
    vcall_2C62C(*(u8 **)(o + 0x258));
    sub_0801D97C(o);
    if ((*(s32 *)D_020071FC & 7) == 0) {
        sub_08029B0C(sub_08029C8C(), D_080E8918, 0x100);
    }
}
