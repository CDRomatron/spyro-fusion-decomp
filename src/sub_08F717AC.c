extern u8 D_030024D0[];
void sub_08F715E4(void *, s32);
void sub_08F717AC(void) { sub_08F715E4(D_030024D0, 2); }

struct B5D0 { void *vt; void *p4; void *p8; void *pC; u8 b10; s32 i14; };
extern s32 sub_080319F0(s32, u8);
void *sub_0801B5D0(struct B5D0 *o) {
    o->vt = (void *)0x02003788;
    o->i14 = sub_080319F0(3, 0);
    o->p4 = NULL;
    o->p8 = &o->p4;
    o->pC = &o->p4;
    o->b10 = 0;
    return o;
}

void sub_0801B534(void *);
void sub_08036DB4(void *);
void sub_08F715E4(void *arg, s32 arg1) {
    struct B5D0 *o = arg;
    o->vt = (void *)0x02003788;
    if (o->pC != &o->p4) {
        void *p = o->pC;
        do {
            void *next = *(void **)((u8 *)p + 8);
            sub_0801B534(o);
            p = next;
        } while (p != &o->p4);
    }
    o->vt = (void *)0x02000F70;
    if (arg1 & 1) sub_08036DB4(o);
}

void *sub_0801B570(struct B5D0 *o, s32 key) {
    void *found = NULL;
    void *p = o->p8;
    while (p != &o->p4) {
        if (*(s32 *)p == key) { found = p; break; }
        p = *(void **)((u8 *)p + 4);
    }
    return found;
}
