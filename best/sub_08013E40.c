struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };

struct State {
    s32 f0;
    s32 next;
    s32 f8;
    s32 fC;
    struct VObj *obj;
};

s32 sub_0801A5BC(s32);
void sub_0803654C(void);
void sub_08012ED8(void *);

void sub_08013E40(struct State *s) {
    sub_0801A5BC(s->fC);
    sub_0803654C();
    sub_08012ED8(s);
}

extern u8 D_02006C04[];
extern u8 D_080D7BAC[];
extern u8 D_080D7C4C[];
void sub_08017A94(void *);
void *sub_08036DBC(s32);
struct VObj *sub_080192B8(void *, void *);
struct VObj *sub_08030EB8(void *);

#define DELETE(o) ((o)->vt[1].fn((u8 *)(o) + (o)->vt[1].delta, 3))

void sub_08013D84(struct State *s) {
    if (s->obj) {
        DELETE(s->obj);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_080192B8(sub_08036DBC(0x38), D_080D7BAC);
    s->next = 0xC;
    s->f8 = 0;
}

void sub_08013D40(struct State *s) {
    if (s->obj) {
        DELETE(s->obj);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_080192B8(sub_08036DBC(0x38), D_080D7C4C);
    s->next = 0x10;
    s->f8 = 0;
}

void sub_08013D00(struct State *s) {
    if (s->obj) {
        DELETE(s->obj);
        s->obj = NULL;
    }
    sub_08017A94(D_02006C04);
    s->obj = sub_08030EB8(sub_08036DBC(0x4C));
    s->next = 0xF;
    s->f8 = 0;
}
