typedef struct { s16 delta; s16 idx; void (*fn)(void *); } VEntry;
typedef struct { VEntry *vt; } VObj;
typedef struct { u8 pad0[4]; VObj *a; VObj *b; s32 c; u8 d; } Self;
typedef struct { u8 pad[0x4C]; s32 x; } G2368;
u8 *sub_08F6BDA4(s32 i);
s32 sub_08F6CDB8(void);
void sub_08F6EA60(void *o);
void sub_08F6FBE4(Self *s, s32 c);
void sub_08F7180C(s32 a);
void _call_via_r1_08F6D458(void *self, void (*fn)(void *));
#define gMpMatchState (*(G2368 *)0x03002368)
#define D_030006C8 (*(u8 *)0x030006C8)

void sub_08F6FB1C(Self *s) {
    VObj *o;
    if (s->c != 0 && sub_08F6CDB8() != 0 && gMpMatchState.x == sub_08F6CDB8()) {
        sub_08F6FBE4(s, s->c);
        s->c = 0;
    }
    o = s->b;
    if (o != NULL) {
        _call_via_r1_08F6D458((u8 *)o + o->vt[2].delta, o->vt[2].fn);
    } else {
        o = s->a;
        if (o != NULL) {
            _call_via_r1_08F6D458((u8 *)o + o->vt[2].delta, o->vt[2].fn);
            if (sub_08F6BDA4(0)[0xC] & 8)
                sub_08F7180C(0x0200E600);
        }
    }
    sub_08F6EA60(&gMpMatchState);
    D_030006C8 = s->d;
}
