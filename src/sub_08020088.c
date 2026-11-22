s32 sub_0801D3AC(void *arg0);
void sub_0802FC68(void *arg0);
struct VEnt { s16 delta; s16 idx; void (*fn)(void *); };
struct VObj { struct VEnt *vt; };
void sub_08020088(u8 *arg0) {
    if (sub_0801D3AC(arg0) > 1) {
        struct VObj *o = *(struct VObj **)(arg0 + 0x258);
        o->vt[3].fn((u8 *)o + o->vt[3].delta);
    }
    sub_0802FC68(arg0);
}
