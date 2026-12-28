void sub_08F70884(s32);
void sub_08F708F0(void) { sub_08F70884((s32)0x03002494); }

void sub_08F70908(u8 *p) { *(s32 *)(p + 0x0C) = 0; }

typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; u32 fn; } V;
s32 sub_08F708AC(void *, s32);
void sub_08F708D4(u8 *o) {
    V *v = *(V **)(o + 0x10);
    sub_08F708AC(o, ((s32 (*)(u8 *))v->fn)(o + v->off));
}

s32 sub_08F70920(s32 x) { return x + 4; }
