typedef struct { s32 f0; s32 type; void *val; } Msg29;
typedef struct Obj29F {
    u8 pad0[0x178];
    s32 x;
    s32 y;
    u8 pad180[0x1DC - 0x180];
    u8 flag;
    u8 pad1DD[3];
    s32 kind;
    u8 pad1E4[8];
    struct Obj29F *target;
} Obj29F;

void memcpy(void *, void *, s32);
void memset(void *, s32, s32);
u8 *sub_08014F20(void);
u8 sub_080149B0(u8 *, s32);
void sub_080149BC(u8 *, s32);
void *sub_08031578(s32);
void sub_0801B5F8(void *);
void sub_08029ED8(Obj29F *);

static inline s32 GetX(Obj29F *o) { return o->x; }
static inline s32 GetY(Obj29F *o) { return o->y; }
static inline void SetPos(Obj29F *o, s32 x, s32 y) { o->x = x; o->y = y; }

void sub_08029F54(Obj29F *o)
{
    Msg29 m[3];
    s32 y;

    if (o->target == 0)
        return;
    if (GetX(o) > GetX(o->target) - 0x1E000 && GetX(o) < GetX(o->target) + 0x1E000
        && GetY(o) > GetY(o->target) - 0x14000 && GetY(o) < GetY(o->target) + 0x14000) {
        if (GetX(o) < GetX(o->target)) {
            SetPos(o, GetX(o) + 0x600, GetY(o));
            if (GetX(o) > GetX(o->target) - 0x600)
                SetPos(o, GetX(o->target), GetY(o));
        }
        if (GetX(o) > GetX(o->target)) {
            SetPos(o, GetX(o) - 0x600, GetY(o));
            if (GetX(o) < GetX(o->target) + 0x600)
                SetPos(o, GetX(o->target), GetY(o));
        }
        y = GetY(o);
        if (y < GetY(o->target) - 0x1A00) {
            y += 0x200;
            SetPos(o, GetX(o), y);
            if (y > GetY(o->target) - 0x200) {
                y = GetY(o->target) - 0x1A00;
                SetPos(o, GetX(o), y);
            }
        }
        y = GetY(o);
        if (y > GetY(o->target) - 0x1A00) {
            y -= 0x500;
            SetPos(o, GetX(o), y);
            if (y < GetY(o->target) + 0x500) {
                y = GetY(o->target) - 0x1A00;
                SetPos(o, GetX(o), y);
            }
        }
        if (o->flag == 0) {
            o->flag = 1;
            if (sub_080149B0(sub_08014F20(), 4) == 0) {
                sub_080149BC(sub_08014F20(), 4);
                memset(&m[2], 0, 12);
                m[2].type = 5;
                m[2].val = sub_08031578(0x10);
                memcpy(&m[1], &m[2], 12);
                memcpy(&m[0], &m[1], 12);
                sub_0801B5F8(&m[0]);
            }
            sub_08029ED8(o);
        }
    } else if (o->flag != 0) {
        o->flag = 0;
        sub_08029ED8(o);
    }
}
