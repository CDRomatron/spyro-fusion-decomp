struct S65C { u8 pad[0x10]; s32 a, b; };
struct S724_Arg1 { u8 pad[8]; void *p8; void *pC; };
void *sub_08F8F724(void *out, struct S724_Arg1 *a);
void mpUpdateCameraPosition(struct S65C *o) {
    s32 pos[2];
    s32 a, b;
    sub_08F8F724(pos, (struct S724_Arg1 *)o);
    a = pos[0];
    b = pos[1];
    o->a = a;
    o->b = b;
}
