typedef struct { s16 off; s16 pad; s32 fn; } Entry;
typedef struct { Entry *vt; u8 pad4[0x284]; s32 f288; } O;
extern u32 sub_08000278(void *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
void sub_08020688(O *o) {
    Entry *vt;
    s32 a;
    s32 b;
    a = 0;
    if (o->f288 <= 0x13)
        a = 1;
    if (a == 0 || ((sub_08000278((u8 *)o + o->vt[0xC8 / 8].off, o->vt[0xC8 / 8].fn) >> 4) & 1)) {
        b = 0;
        if (o->f288 > 0xD7)
            b = 1;
        if (b != 0) {
            if (!((sub_08000278((u8 *)o + o->vt[0xC8 / 8].off, o->vt[0xC8 / 8].fn) >> 5) & 1))
                goto call_d400;
        }
    } else {
call_d400:
        applyObjectStateById(o, 1, 0);
    }
}
