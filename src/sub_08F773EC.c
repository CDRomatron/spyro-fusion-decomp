typedef struct { u16 f0, f2; s32 f4, f8; s16 fC; } Init773EC;
void sub_08F773EC(Init773EC *p) {
    if (p != NULL) {
        p->f0 = 0xFFFF;
        p->f2 = -1;
        p->f4 = -1;
        p->f8 = -1;
        p->fC = -1;
    }
}
