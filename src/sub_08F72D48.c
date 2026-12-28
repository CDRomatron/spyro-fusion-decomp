typedef struct {
    u8 low:4, state:4;
} StateBits;

typedef struct {
    u8 pad0[0xC];
    u8 body[0x40];
    s32 slot;
    u8 pad50[0xC];
    u8 low:4, state:4;
    u16 hp:16;
    u16 counter:16;
    u16 timer:16;
    u8 pad63[0x11];
    s32 f74;
} __attribute__((packed, aligned(4))) Actor;

typedef struct {
    u32 pad:5, kind:4, rest:23;
} HitFlags;

extern u8 D_020102E4[];
extern u8 D_03002368[];

HitFlags *sub_08F6D970(void *);
u8 sub_08F6D974(void *);
u8 *sub_08F6D978(void *);
void sub_08F6DB40(void *);
void sub_08F6DB64(void *);
void sub_08F6EBC4(void *, s32, s32);
s32 sub_08F6EBD0(void *, s32);
u8 sub_08F72C78(Actor *, void *);
u8 sub_08F73124(Actor *, void *);
void sub_08F7348C(Actor *, void *);
u8 sub_08F734EC(Actor *, void *);
void sub_08F73544(Actor *, void *);
void sub_08F73560(Actor *, void *);
void sub_08F735D8(Actor *, void *);
void *sub_08F74CDC(void *);
u8 sub_08F75584(void *, void *, s32);

static inline void DecCount(void *t, s32 slot)
{
    s32 n = sub_08F6EBD0(t, slot) - 1;
    if (n < 0)
        n = 0;
    sub_08F6EBC4(t, slot, n);
}

void sub_08F72D48(Actor *a, void *b)
{
    StateBits *st = (StateBits *)((u8 *)a + 0x5C);

    if (st->state == 7)
        sub_08F735D8(a, b);
    if (a->counter == 60) {
        if (sub_08F75584(a->body, sub_08F74CDC(b), 0x2000))
            sub_08F73544(a, b);
    }
    if (a->hp >= 60) {
        if (sub_08F75584(a->body, sub_08F74CDC(b), 0x1000))
            sub_08F73560(a, b);
    }
    if (!sub_08F72C78(a, sub_08F74CDC(b)))
        return;
    switch (sub_08F6D970(b)->kind) {
    case 0:
        if (a->hp >= 60) {
            sub_08F7348C(a, b);
            if (a->hp == 60) {
                if (sub_08F734EC(a, b))
                    sub_08F73124(a, b);
            }
        } else {
            if (sub_08F73124(a, b))
                a->f74 = 15;
        }
        break;
    case 1:
        st->state = 1;
        a->timer = 300;
        DecCount(D_03002368, a->slot);
        sub_08F6DB64(b);
        break;
    case 2:
        if (sub_08F6D978(b) == D_020102E4) {
            if (sub_08F6D974(b)) {
                st->state = 1;
                a->timer = 300;
                DecCount(D_03002368, a->slot);
                sub_08F6DB64(b);
            } else {
                if (sub_08F73124(a, b))
                    a->f74 = 15;
            }
        } else {
            if (sub_08F73124(a, b)) {
                sub_08F6DB40(b);
                a->f74 = 15;
            }
        }
        break;
    case 3:
        st->state = 3;
        a->timer = 300;
        sub_08F6DB64(b);
        break;
    case 4:
        st->state = 4;
        a->timer = 300;
        sub_08F6DB64(b);
        break;
    case 5:
        st->state = 5;
        a->timer = 300;
        sub_08F6DB64(b);
        break;
    case 6:
        st->state = 6;
        a->timer = 300;
        sub_08F6DB64(b);
        break;
    }
}
