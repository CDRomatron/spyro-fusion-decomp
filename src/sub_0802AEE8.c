extern u8 D_0200716C[];
extern u8 D_0805F188[];
extern u8 D_0805F1A0[];
extern u8 D_02000F70[];
typedef struct { s32 x, y, w, h; s32 pad[2]; } Rect;
typedef struct { void *vt; u8 b[0x124]; } Big;
void sub_08036D90(void *, void *, s32);
void sub_0802D210(Big *, void *, Rect *, void *, void *);
void sub_0802D1B0(Big *);

static inline void SetRect(Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}

static inline void Make(Big *o, u8 *name, void *a, void *b, Rect *r) {
    SetRect(r, 0x30, 0x28, 0xF0, 0xA0);
    sub_0802D210(o, name, r, a, b);
}

void sub_0802AEE8(u8 *arg0) {
    u8 name[0x10];
    Rect r;
    Big obj;
    sub_08036D90(name, D_0805F1A0, *(s32 *)(arg0 + 0x7C));
    Make(&obj, name, D_0200716C, D_0805F188, &r);
    sub_0802D1B0(&obj);
    obj.vt = D_02000F70;
}
