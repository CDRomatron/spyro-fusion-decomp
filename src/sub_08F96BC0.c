extern void sub_08F9AD24(void *);
void sub_08F96B98(u8 *o) { sub_08F9AD24(o + 4); }

typedef struct { s32 v[4]; } Vec4i;
void sub_08F96BC0(u8 *o, Vec4i *v) { *(Vec4i *)(o + (0x8A << 1)) = *v; }
