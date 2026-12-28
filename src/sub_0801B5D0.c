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
