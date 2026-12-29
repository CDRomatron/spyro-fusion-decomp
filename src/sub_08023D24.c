typedef struct { s32 type; s32 id; s32 arg; } Msg;
typedef struct { s32 key; s32 val; } Pair;
typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, z; } Vec3;
typedef struct { s16 delta; s16 idx; void (*fn)(void *, s32); } VEntry;
typedef struct { s16 delta; s16 idx; u8 (*fn)(void *); } VEntryB;
typedef struct { u8 pad[2]; u8 b2; } FrameInfo;
typedef struct { u8 pad[0x14]; FrameInfo *info; u8 pad18[0x14]; } Frame;
typedef struct { s32 f0; Frame *frames; } FrameSet;
typedef struct { FrameSet *set; u16 *idx; } AnimData;
typedef struct {
    u8 b0; u8 pad1[7];
    AnimData *data;
    s32 stage;
    u8 pad10[0x18];
    u8 b28; u8 b29; u8 pad2A[6];
    VEntry *vt;
} Anim;
typedef struct { Vec3 a; Vec3 b; Vec3 c; Vec3 d; } Mover;
typedef struct { VEntry *vt; } Handler;

typedef struct Obj {
    VEntry *vt;
    u8 pad4[0xC];
    u8 b10;
    u8 pad11[0x15C - 0x11];
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1;
    u8 d0 : 1, d1 : 1, d2 : 1, d3 : 5;
    u8 pad15E[6];
    s32 f164;
    u8 pad168[0x10];
    Vec2 pos;
    u8 pad180[0x20];
    Vec3 v1A0;
    u8 pad1AC[0x10];
    Mover *mover;
    Anim *anim;
    u8 pad1C4[4];
    u8 b1C8;
    u8 pad1C9[0xF];
    s32 f1D8;
    Handler *handler;
    Pair list1[16];
    s32 count1;
    s32 f264;
    Pair list2[8];
    s32 count2;
    s32 f2AC;
    s32 f2B0;
    s32 f2B4;
    s32 f2B8;
    s32 f2BC;
    Vec3 v2C0;
    u8 b2CC; u8 pad2CD[3];
    s32 f2D0;
    s32 f2D4;
    struct Obj *child;
    u8 pad2DC[8];
    u8 b2E4;
} Obj;

void setInterpPosition(void *, void *);
void sub_08000344(void *, s32, s32, s32);
void sub_08006EC4(s32, s32, s32);
void sub_08006EDC(s32, s32, s32);
u8 hasCard(s32, s32);
u8 sub_0800D8EC(void *);
u8 sub_0800D90C(void *);
u8 sub_0800D92C(void *);
u8 isOnGround(void *);
void removeObject(void *);
void sub_0800DCFC(void *, s32);
Obj *sub_08011DF8(void *, s32);
s32 getCardCollection(void);
s32 getCurrentLevelIndex(void);
s32 getCurrentWorld(void);
s32 getGameProgress(void);
void sendGameMessage(Msg *);
void sub_0801B634(void *);
void sub_0801B668(void *);
void sub_0801B6D8(void *, s32);
void sub_0801B6E8(void *, s32);
void updateAttachedObject(void *, s32, s32);
void sub_08024828(void *, s32);
void sub_08024964(void *, s32);
void sub_08024A38(void *, s32);
void playSound(s32, s32, s32);
s32 getSoundPlayer(void);
void setSpriteAnimationMode(Anim *, s32);
void playSpriteAnimation(Anim *, s32, s32);
void setSpriteFrame(Anim *, s32);
void sub_0802B1D4(Anim *, s32);
s32 getMessageById(s32);
void sub_0803BC14(void *, void *, s32);
void sub_0803BCFC(void *, s32, s32);

static inline s32 Abs(s32 x) { s32 r = x; if (x < 0) r = -x; return r; }
static inline s32 Sqr(s32 x) { return x * x; }
static inline s32 Less(s32 a, s32 b) { return a < b; }
static inline void ClearMsg(Msg *p) { sub_0803BCFC(p, 0, 12); }
static inline void CopyMsg(Msg *d, Msg *s) { sub_0803BC14(d, s, 12); }

static inline void SetC6(Obj *o, s32 v) { o->c6 = v; }

static inline void NotifyHandler(Obj *o, s32 i)
{
    Msg m0, mC, m18, m24, m30;
    Msg *s = &m18;
    Msg *t;
    ClearMsg(s);
    *(s32 *)&m18 = 5;
    ((s32 *)&m18)[1] = 2;
    m18.arg = o->list2[i].val;
    t = &mC;
    CopyMsg(t, s);
    CopyMsg(&m0, t);
    o->handler->vt[5].fn((u8 *)o->handler + o->handler->vt[5].delta, (s32)&m0);
}

static inline void SendPair(Obj *o, s32 *a)
{
    Msg m0, mC, m18, m24, m30;
    Msg *r = &m18;
    Msg *s = &m24;
    ClearMsg(s);
    m24.type = a[0];
    m24.id = a[1];
    m24.arg = o->f164;
    CopyMsg(&m0, s);
    CopyMsg(r, &m0);
    sendGameMessage(r);
}

static inline void SendFive(Obj *o)
{
    Msg m0, mC, m18, m24, m30;
    Msg *r = &m18;
    Msg *s = &m30;
    Msg *t;
    ClearMsg(s);
    ((s32 *)&m30)[1] = 5;
    m30.arg = getMessageById(o->f164);
    t = &m24;
    CopyMsg(t, s);
    CopyMsg(r, t);
    sendGameMessage(r);
}

#define OUT (*(s32 **)m->arg)

void sub_08023D24(Obj *o, Msg *m)
{
    if (m->type == 9 && (m->arg == 0 || m->arg == o->f164)) {
        s32 i;
        for (i = 0; i < o->count2; i++) {
            if (o->list2[i].key == m->id) {
                NotifyHandler(o, i);
                break;
            }
        }
    }
    if (m->type != 8)
        return;
    switch (m->id) {
    case 0x11:
        SendPair(o, (s32 *)m->arg);
        break;
    case 0x12:
        SendFive(o);
        break;
    case 0x13:
        SetC6(o, 1);
        break;
    case 0x14:
        o->b2E4 = 1;
        break;
    case 8: {
        u8 v = 1;
        o->b1C8 = v;
        break;
    }
    case 9:
        o->b1C8 = 0;
        break;
    case 3:
        if (sub_08011DF8(&o->pos, 0x0803C5CD)) {
            u8 b = Less(sub_08011DF8(&o->pos, 0x0803C5CD)->pos.x, o->pos.x);
            o->anim->vt[3].fn((u8 *)o->anim + o->anim->vt[3].delta, b);
        }
        break;
    case 0x15: {
        void *v = (void *)m->arg;
        setInterpPosition(o->mover, v);
        break;
    }
    case 0x16: {
        void *v = (void *)m->arg;
        setInterpPosition(&o->mover->c, v);
        break;
    }
    case 0x26:
        o->v2C0 = *(Vec3 *)m->arg;
        break;
    case 0x27:
        if (o->f2B4)
            playSpriteAnimation(o->anim, o->f2B4, 0);
        break;
    case 0x28:
        if (o->f2B8 && o->b10)
            playSound(getSoundPlayer(), o->f2B8, 0x100);
        break;
    case 0x29:
        if (o->f2BC)
            playSpriteAnimation(o->anim, o->f2BC, 0);
        break;
    case 0x35:
        sub_08024828(o, m->arg);
        break;
    case 0x2A:
        setInterpPosition(o->mover, &o->v2C0);
        break;
    case 0x2B:
        sub_08000344(o->mover, o->v2C0.x, o->v2C0.y, -o->v2C0.z);
        break;
    case 0: {
        u8 b = m->arg != 0;
        o->anim->vt[3].fn((u8 *)o->anim + o->anim->vt[3].delta, b);
        break;
    }
    case 1: {
        u8 b = m->arg != 0;
        o->anim->vt[4].fn((u8 *)o->anim + o->anim->vt[4].delta, b);
        break;
    }
    case 2:
        if (o->child)
            o->child->b1C8 = m->arg != 0;
        break;
    case 0x23:
        if (m->arg)
            o->f2B4 = m->arg;
        break;
    case 0x24:
        if (m->arg)
            o->f2B8 = m->arg;
        break;
    case 0x25:
        if (m->arg)
            o->f2BC = m->arg;
        break;
    case 5:
        if (m->arg == 0)
            setSpriteAnimationMode(o->anim, 0);
        else
            playSpriteAnimation(o->anim, m->arg, 0);
        break;
    case 6:
        if (m->arg == 0)
            setSpriteAnimationMode(o->anim, 1);
        else
            playSpriteAnimation(o->anim, m->arg, 1);
        break;
    case 7:
        if (m->arg == 0)
            setSpriteAnimationMode(o->anim, 2);
        else
            playSpriteAnimation(o->anim, m->arg, 2);
        break;
    case 0xA:
        o->f2AC = m->arg;
        sub_0802B1D4(o->anim, m->arg);
        break;
    case 0xB:
        sub_0800DCFC(o, m->arg);
        break;
    case 0x1E:
        o->v1A0 = *(Vec3 *)m->arg;
        break;
    case 0x1F:
        if (o->child)
            sub_0801B6D8(o->child, m->arg);
        break;
    case 0x20:
        o->b2CC = 1;
        break;
    case 0x21:
        o->b2CC = 0;
        break;
    case 0x19:
        o->d0 = m->arg != 0;
        break;
    case 0x1B:
        o->d2 = m->arg != 0;
        break;
    case 0x1A:
        o->d1 = m->arg != 0;
        break;
    case 0xC:
        removeObject(o);
        break;
    case 0xD: {
        Pair *p = (Pair *)m->arg;
        s32 n;
        sub_08024A38(o, p->key);
        n = o->count1;
        if (n < 16) {
            *(Pair *)((n << 3) + (s32)o + 0x1E0) = *p;
            o->count1 = n + 1;
        }
        break;
    }
    case 0xE: {
        s32 key = m->arg;
        s32 i = 0;
        s32 *c = &o->count1;
        for (; i < o->count1; i++) {
            if (o->list1[i].key == key) {
                Pair *d = (Pair *)((i << 3) + (s32)o + 0x1E0);
                s32 n = --*c;
                *d = *(Pair *)((n << 3) + (s32)o + 0x1E0);
                break;
            }
        }
        break;
    }
    case 0xF: {
        Pair *p = (Pair *)m->arg;
        sub_08024964(o, p->key);
        if (o->count2 < 16) {
            s32 n;
            if (o->count2 == 0)
                sub_0801B668(o);
            n = o->count2;
            *(Pair *)((n << 3) + (s32)o + 0x268) = *p;
            o->count2 = n + 1;
        }
        break;
    }
    case 0x10: {
        s32 key = m->arg;
        s32 i;
        volatile s32 *c, *p;
        s32 t;
        i = 0;
        c = &o->count2;
        t = *c;
        p = c;
        if (i < t) do {
            if (o->list2[i].key == key) {
                s32 n = *c - 1;
                *c = n;
                *(Pair *)((i << 3) + (s32)o + 0x268) = *(Pair *)((n << 3) + (s32)o + 0x268);
                if (*c == 0)
                    sub_0801B634(o);
                return;
            }
            i++;
            c = p;
        } while (i < *c);
        break;
    }
    case 0x1D:
        o->c1 = m->arg != 0;
        break;
    case 0x1C:
        o->c2 = m->arg != 0;
        break;
    case 0x2C:
        o->vt[25].fn((u8 *)o + o->vt[25].delta, m->arg);
        break;
    case 0x2D:
        o->vt[25].fn((u8 *)o + o->vt[25].delta, m->arg);
        break;
    case 0x2E:
        o->vt[25].fn((u8 *)o + o->vt[25].delta, m->arg);
        break;
    case 0x2F:
        updateAttachedObject(o, m->arg, 13);
        break;
    case 0x30:
        updateAttachedObject(o, m->arg, 10);
        break;
    case 0x31:
        if (o->child) {
            s32 off = 0x1C0;
            if (m->arg != -1) {
                sub_0801B6E8(o->child, m->arg);
            } else {
                s32 stage = (*(Anim **)((s32)o + off))->stage;
                playSpriteAnimation(*(Anim **)((s32)o + off), (s32)(*(Anim **)((s32)o + off))->data, 0);
                setSpriteFrame(*(Anim **)((s32)o + off), stage);
                playSpriteAnimation(*(Anim **)((s32)o->child + off), (s32)(*(Anim **)((s32)o->child + off))->data, 0);
                setSpriteFrame(*(Anim **)((s32)o->child + off), stage);
            }
        }
        break;
    case 0x32:
        o->f2D0--;
        break;
    case 0x33:
        o->f2D0++;
        break;
    case 0x34: {
        s32 v = m->arg;
        o->f2D0 = v;
        break;
    }
    case 0x36: {
        Vec3 *v = (Vec3 *)m->arg;
        sub_08006EDC(v->x, v->y, v->z);
        break;
    }
    case 0x37: {
        Vec3 *v = (Vec3 *)m->arg;
        sub_08006EC4(v->x, v->y, v->z);
        break;
    }
    case 0x22:
        if (o->child)
            o->child->anim->vt[6].fn((u8 *)o->child->anim + o->child->anim->vt[6].delta, m->arg != 0);
        else
            o->anim->vt[6].fn((u8 *)o->anim + o->anim->vt[6].delta, m->arg != 0);
        break;
    case 0x38: {
        s32 v = m->arg;
        o->f1D8 = v;
        break;
    }
    case 0x39:
        *OUT = o->f2B0;
        break;
    case 0x3A:
        *OUT = o->anim->b0;
        break;
    case 0x3B:
        *OUT = o->c4;
        break;
    case 0x3F: {
        s32 *out = OUT;
        *out = isOnGround(o);
        break;
    }
    case 0x40: {
        s32 *out = OUT;
        *out = sub_0800D92C(o);
        break;
    }
    case 0x3C: {
        s32 *out = OUT;
        *out = sub_0800D90C(o) || sub_0800D8EC(o);
        break;
    }
    case 0x3D: {
        s32 *out = OUT;
        *out = sub_0800D90C(o);
        break;
    }
    case 0x3E: {
        s32 *out = OUT;
        *out = sub_0800D8EC(o);
        break;
    }
    case 0x41:
        *OUT = o->b10;
        break;
    case 0x42:
        *OUT = o->d0;
        break;
    case 0x43:
        *OUT = o->d1;
        break;
    case 0x44:
        *OUT = o->d2;
        break;
    case 0x45:
        *OUT = o->anim->b28;
        break;
    case 0x46:
        *OUT = o->anim->b29;
        break;
    case 0x47: {
        s32 d = 90000;
        Obj *t = sub_08011DF8(&o->pos, 0x0803C5CD);
        if (t) {
            Vec2 a = t->pos;
            Vec2 b = o->pos;
            s32 dx, dy;
            dx = a.x - b.x;
            dx = Abs(dx) >> 8;
            dy = a.y - b.y;
            dy = Abs(dy) >> 8;
            d = Sqr(dx) + Sqr(dy);
        }
        *OUT = d;
        break;
    }
    case 0x48: {
        s32 *out = OUT;
        s32 r = 0;
        Obj *t = sub_08011DF8(&o->pos, 0x0803C5CD);
        if (t)
            r = t->pos.x > o->pos.x ? 1 : 2;
        *out = r;
        break;
    }
    case 0x49: {
        s32 v = o->f2D0;
        *OUT = v;
        break;
    }
    case 0x4A: {
        s32 *out = OUT;
        Anim *an = o->anim;
        s32 stage = an->stage;
        AnimData *d = an->data;
        FrameSet *set = d->set;
        s32 k = d->idx[stage] * 44;
        *out = ((Frame *)((s32)set->frames + k))->info->b2 != 0;
        break;
    }
    case 0x4B: {
        s32 v = o->mover->b.x;
        *OUT = v;
        break;
    }
    case 0x4C: {
        s32 v = o->mover->d.x;
        *OUT = v;
        break;
    }
    case 0x4E: {
        s32 v;
        getGameProgress();
        v = getCurrentLevelIndex();
        *OUT = v;
        break;
    }
    case 0x4F: {
        s32 v;
        getGameProgress();
        v = getCurrentWorld();
        *OUT = v;
        break;
    }
    case 0x50: {
        s32 a = ((s32 *)m->arg)[1];
        s32 v;
        getGameProgress();
        v = hasCard(getCardCollection(), a);
        *OUT = v;
        break;
    }
    case 0x4D: {
        s32 *out = OUT;
        *out = ((VEntryB *)o->vt)[26].fn((u8 *)o + o->vt[26].delta);
        break;
    }
    }
}
