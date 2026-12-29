extern "C" {
struct Vec { s32 x, y; };
static inline Vec ToFix(const Vec &p) { Vec r = {0, 0}; r.x = p.x << 8; r.y = p.y << 8; return r; }
static inline Vec FromFix(const Vec &p) { Vec r = {0, 0}; r.x = p.x >> 8; r.y = p.y >> 8; return r; }
struct VBase { virtual void v1(); virtual void v2(); };
struct Ent : VBase {
    Vec pos; u8 pad[0x18]; u8 f24;
    Vec getPos() { return ToFix(pos); }
    void setPos(const Vec &p) { pos = FromFix(p); }
};
struct EntList : VBase { Ent **items; s32 f8; s32 count; };
struct Btn { u32 a:1, b:1, select:1, start:1, right:1, left:1, up:1, down:1, r:1, l:1, rest:22; };
struct Keys { Btn held; Btn b; Btn pressed; };
struct Input { u32 f0; Keys k; const Keys &keys() const { return k; } };
struct Menu {
    u8 pad0[0x34]; s32 sel; u8 pad38[4]; EntList *list; Ent *cursor; VBase *f44;
    u8 pad48[0x14]; s32 item[3]; s32 price[3]; char name[8]; u32 mode;
};
extern Input gInput;
extern char sMsgGameOver[], gSoundMenuMove[], gSoundMenuConfirm[], sSfxSpinNoPrize[];
void *getGameProgress(void);
s32 getGemCount(void *);
void intToString(s32, char *, s32);
void sub_0800C484(Menu *);
void getCardShopSlotPosition(Menu *, s32, Vec *);
void sub_08006C5C(Menu *, s32);
void *getCardCollection(void *);
void addGems(void *, s32);
void setCurrentLevelIndex(void *, s32);
s32 getCurrentLevelIndex(void *);
u8 hasCard(void *, s32);
void addCard(void *, s32);
void sendGameMessage(void *);
void *getSoundPlayer(void);
void playSound(void *, void *, s32);

#define Sfx(s) playSound(getSoundPlayer(), s, 0x100)
static inline void Leave()
{
    void *g = getGameProgress();
    setCurrentLevelIndex(g, getCurrentLevelIndex(getGameProgress()) - 1);
    sendGameMessage(sMsgGameOver);
}

void sub_0800630C(Menu *o)
{
    intToString(getGemCount(getGameProgress()), o->name, 10);
    Keys keys = gInput.keys();
    switch (o->mode) {
    case 0: {
        s32 y = o->list->items[0]->getPos().y;
        if (y > 0x53FF) {
            o->mode = 1;
            o->cursor->f24 = 0;
            for (s32 i = 0; i < 3; i++) {
                Ent *e = o->list->items[i];
                Vec v = e->getPos();
                v.y = 0x5400;
                e->setPos(v);
            }
        } else {
            y += 0x180;
            for (s32 i = 0; i < 3; i++) {
                Ent *e = o->list->items[i];
                Vec v = e->getPos();
                v.y = y;
                e->setPos(v);
            }
        }
        break;
    }
    case 1: {
        Input *in = &gInput;
        u32 dir = *(u32 *)&in->k & 0xF0;
        Vec q;
        getCardShopSlotPosition(o, o->sel, &q);
        q.x += 0x800;
        Vec cur = o->cursor->getPos();
        if (cur.x == q.x) {
            Keys k = in->keys();
            if (k.held.a) {
                void *g = getGameProgress();
                if (getGemCount(g) >= o->price[o->sel]) {
                    addGems(g, -o->price[o->sel]);
                    if (!hasCard(getCardCollection(g), o->item[o->sel])) {
                        Sfx(gSoundMenuConfirm);
                        addCard(getCardCollection(g), o->item[o->sel]);
                        o->mode = 2;
                    }
                    if (o->price[o->sel] == 0)
                        Sfx(sSfxSpinNoPrize);
                } else {
                    Sfx(sSfxSpinNoPrize);
                    o->mode = 3;
                }
            } else if (k.held.b) {
                Leave();
            } else {
                if (dir == 0xA0 || dir == 0x20 || dir == 0x60) {
                    if (--o->sel == -1)
                        o->sel = 0;
                    else
                        Sfx(gSoundMenuMove);
                }
                if (dir == 0x90 || dir == 0x10 || dir == 0x50) {
                    if (++o->sel > 2)
                        o->sel = 2;
                    else
                        Sfx(gSoundMenuMove);
                }
            }
        } else {
            if (cur.x < q.x) {
                cur.x += 0x200;
                if (cur.x > q.x)
                    cur.x = q.x;
            } else {
                cur.x -= 0x200;
                if (cur.x < q.x)
                    cur.x = q.x;
            }
            Vec np = FromFix(cur);
            o->cursor->pos = np; 
        }
        break;
    }
    case 2: {
        Keys k = gInput.keys();
        if (k.pressed.a || k.pressed.start) {
            Leave();
            sub_08006C5C(o, 4);
        }
        break;
    }
    case 3: {
        Keys k = gInput.keys();
        if (k.pressed.a || k.pressed.start) {
            Leave();
            sub_08006C5C(o, 4);
        }
        break;
    }
    case 4:
        break;
    }
    o->f44->v2();
    o->list->v2();
    sub_0800C484(o);
}
}
