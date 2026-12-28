typedef struct { u8 pad[0x20]; s32 x; s32 y; u8 pad2[0x3C]; s32 idx; } View;
typedef struct { u8 pad[0x14]; s32 w; s32 h; u8 pad2[0x10]; View *view; } Cam;

s32 sub_0802512C(Cam *c) { s32 y = c->view->y; return y - c->h / 2; }
s32 sub_08025140(Cam *c) { s32 x = c->view->x; return x - c->w / 2; }
