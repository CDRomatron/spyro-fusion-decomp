extern u8 *sub_08F71C64(void *);
extern void _call_via_r2_08F6D45C(void *, s32, void *);
typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; void *fn; } Hdr76;
s32 sub_08F6E76C(void *self, void **a) {
    if (*sub_08F71C64(a) & 1) {
        if (a != NULL) {
            Hdr76 *o = (Hdr76 *)*a;
            _call_via_r2_08F6D45C((u8 *)a + o->off, 3, o->fn);
        }
        return 1;
    }
    return 0;
}
