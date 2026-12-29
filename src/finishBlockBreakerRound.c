void sub_0800A634(void);
void sub_0800A63C(void) { sub_0800A634(); }

typedef struct { s32 x, y; } Vec2i;
struct Obj {
    void *vt;
    u8 pad4[0x50];
    Vec2i pos;
    s32 timer;
    s32 unk60;
    s32 next;
    s32 unk68;
    s32 unk6C;
    s32 state;
};
void setupBlockBreakerRoundObjects(struct Obj *);
void clearBlockBreakerRoundObjects(struct Obj *);
void initBlockBreakerRound(struct Obj *);
void sub_08034DB8(s32);
void sub_08034D60(s32);

void sub_0800A5E8(struct Obj *o)
{
    if (++o->timer > o->next - 15) {
        clearBlockBreakerRoundObjects(o);
        setupBlockBreakerRoundObjects(o);
        initBlockBreakerRound(o);
        o->state = 2;
        o->next = o->timer + 60;
        sub_08034DB8(8);
    }
}

void finishBlockBreakerRound(struct Obj *o)
{
    sub_08034D60(8);
    o->state = 3;
    o->next = o->timer + 40;
}

extern u8 D_02002348[];
Vec2i *getBlendRegisters(void);
void applyBlendRegisters(void);
void sub_0802891C(struct Obj *, s32);
void sub_0800A6A8(struct Obj *o, s32 a)
{
    o->vt = D_02002348;
    *getBlendRegisters() = o->pos;
    applyBlendRegisters();
    sub_0802891C(o, a);
}
