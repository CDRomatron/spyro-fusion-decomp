void sub_08005DD0(void);
void setInterpPosition(void *, void *);
typedef struct { u8 pad[0x44]; u8 m44[0x1C]; u8 *m60; u8 pad64[0xC]; s32 m70; s32 m74; } Obj;

void sub_0802D80C(Obj *o, s32 msg) {
    sub_08005DD0();
    switch (msg) {
    case 1:
        o->m70 = 0x1E;
        break;
    case 2:
        o->m60 = (u8 *)0x0805F224;
        break;
    case 4:
        setInterpPosition(o->m44, o->m60 + o->m74 * 16);
        break;
    case 5:
    case 6:
        o->m70 = 0xB4;
        break;
    }
}
