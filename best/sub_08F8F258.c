struct O1D4 { s32 a; s32 b; s32 c; s32 pad[2]; s32 e; };
void *_08F98190(s32);
void sub_08F8F0EC(void *, s32);

void *sub_08F8F1D4(struct O1D4 *o, s32 a1, s32 a2, s32 a3) {
    o->a = a1;
    o->c = 0;
    o->b = 0;
    if (a3 != 1) {
        s32 i = 0;
        do { i++; } while ((1 << i) != a3);
        o->b = i;
    }
    o->e = (s32)_08F98190((a2 >> o->b) * 4);
    sub_08F8F0EC(o, a2);
    return o;
}

void sub_08F8F254(void) { ((void (*)(void))0x03000278)(); }
void sub_08F8F258(void) { ((void (*)(void))0x03000344)(); }
void _call_via_r0_08F8F280(void) {}
