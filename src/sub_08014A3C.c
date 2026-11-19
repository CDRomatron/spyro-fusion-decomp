typedef struct { u8 pad[0x1BD]; u8 b; u8 pad2[6]; s32 w; } S3C;
void sub_08014A3C(S3C *o) {
    o->b = 0;
    o->w = 0;
}
