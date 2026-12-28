typedef struct { s32 a; s32 b; } Entry;
typedef struct {
    u8 pad0[4];
    u8 sub[0x50];
    s32 id;      /* 0x54 */
    s32 pad58;
    s32 timer;   /* 0x5C */
    s32 owner;   /* 0x60 */
} Obj;
typedef struct { u8 pad[0x18]; s32 v18; } Child;

void sub_08F91080(Obj *, s32 *);
s32 sub_08F910B0(Obj *);
void sub_08F935E0(s32, Child *);
Entry *sub_08F956B8(void *, s32);
s32 sub_08F95DA0(void);
void sub_08F95FFC(s32, void *, s32);
Child *sub_08F96C98(s32, void *, void *);
s32 sub_08F98180(s32);

void sub_08F90F34(Obj *o) {
    s32 flags;
    s32 owner;
    Child *c;

    flags = sub_08F956B8((void *)0x03002158, o->id)->b;
    sub_08F91080(o, &flags);
    if (--o->timer <= 0 && sub_08F910B0(o) <= 2 && (*(u8 *)&flags & 1)) {
        sub_08F95FFC(sub_08F95DA0(), (void *)0x0200F4CC, 0x100);
        owner = o->owner;
        c = sub_08F96C98(sub_08F98180(0x54), o->sub, (void *)0x02010A88);
        sub_08F935E0(owner, c);
        c->v18 = (o->id << 16) | 300;
        o->timer = 0xF0;
    }
}
