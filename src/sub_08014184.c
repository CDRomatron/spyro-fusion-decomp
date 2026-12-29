
extern u8 D_02002B20[];
extern void *D_020069F8;
extern u8 gBaseObjectVtable[];
void sub_08014078(void *);
void sub_08014098(void *);
void sub_0801B634(void *);
void sub_08036DB4(void *);

typedef struct { void *vt; } Base09;

void sub_08014184(Base09 *o, s32 flags) {
    o->vt = D_02002B20;
    sub_08014078(o);
    sub_08014098(o);
    sub_0801B634(o);
    D_020069F8 = 0;
    o->vt = gBaseObjectVtable;
    if (flags & 1)
        sub_08036DB4(o);
}
