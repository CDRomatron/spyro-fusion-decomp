typedef struct { u8 pad[0x20]; s32 x; s32 y; u8 pad2[0x3C]; s32 idx; } View;
typedef struct { u8 pad[0x14]; s32 w; s32 h; u8 pad2[0x10]; View *view; } Cam;

void sub_08018AB0(s32);
void getCameraMinBound(u8 *arg0) { sub_08018AB0(*(s32 *)(arg0 + 0x2C)); }

s32 getCameraTop(Cam *c) { return c->view->y - c->h / 2; }
s32 getCameraLeft(Cam *c) { return c->view->x - c->w / 2; }

void sub_080312C0(s32);
void sub_080251E4(Cam *c) { sub_080312C0(c->view->idx); }
