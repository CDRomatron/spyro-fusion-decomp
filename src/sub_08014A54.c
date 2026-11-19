typedef struct { u8 pad[0x1BD]; u8 b; u8 pad2[2]; s32 w; } S3C;
void sub_08014A3C(S3C *o) {
    o->b = 0;
    o->w = 0;
}

typedef struct { u8 pad[0x1BC]; u8 b; u8 pad2[3]; s32 w; } S54;
void sub_08014A54(S54 *o) {
    o->b = 0;
    o->w = 0;
}
