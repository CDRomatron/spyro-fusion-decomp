typedef struct { s32 a; s32 type; s32 val; } Msg;
void sub_0800DC50(void *, Msg *);
void sub_08014DF4(s32, s32);
s32 sub_08014F20(void);
void sub_0801B5F8(Msg *);
void sub_0803BC14(void *, const void *, s32);
void sub_0803BCFC(void *, s32, s32);

struct S355E { u8 pad[0x1DC]; s32 f1DC; s32 f1E0; };

void sub_080355E8(struct S355E *o, Msg *m) {
    switch (m->type) {
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x1B: {
        Msg a, b, c;
        if (o->f1DC == -1)
            sub_08014DF4(sub_08014F20(), o->f1E0);
        else
            sub_08014DF4(sub_08014F20(), o->f1DC);
        sub_0803BCFC(&c, 0, sizeof(Msg));
        *(s32 *)((u8 *)&c + 4) = 0x24;
        *(s32 *)((u8 *)&c + 8) = o->f1E0;
        sub_0803BC14(&b, &c, sizeof(Msg));
        sub_0803BC14(&a, &b, sizeof(Msg));
        sub_0801B5F8(&a);
        break;
    }
    }
    sub_0800DC50(o, m);
}
