/* identical to sub_08F6FB1C (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 idx; void (*fn)(void *); } VEntry;
typedef struct { VEntry *vt; } VObj;
typedef struct { u8 pad0[4]; VObj *a; VObj *b; s32 c; u8 d; } Self;
typedef struct { u8 pad[0x4C]; s32 x; } G2368;
u8 *sub_08F8DBD0(s32 i);
s32 mpGetPlayerCount(void);
void sub_08F95404(void *o);
void mpHandleScreenMessage(Self *s, s32 c);
void sub_08F93920(s32 a);
void _call_via_r1_08F8F284(void *self, void (*fn)(void *));
#define gMpSession (*(G2368 *)0x03002158)
#define D_030006A0 (*(u8 *)0x030006A0)

void mpUpdateScreenFlow(Self *s) {
    VObj *o;
    if (s->c != 0 && mpGetPlayerCount() != 0 && gMpSession.x == mpGetPlayerCount()) {
        mpHandleScreenMessage(s, s->c);
        s->c = 0;
    }
    o = s->b;
    if (o != NULL) {
        _call_via_r1_08F8F284((u8 *)o + o->vt[2].delta, o->vt[2].fn);
    } else {
        o = s->a;
        if (o != NULL) {
            _call_via_r1_08F8F284((u8 *)o + o->vt[2].delta, o->vt[2].fn);
            if (sub_08F8DBD0(0)[0xC] & 8)
                sub_08F93920(0x0200E750);
        }
    }
    sub_08F95404(&gMpSession);
    D_030006A0 = s->d;
}
