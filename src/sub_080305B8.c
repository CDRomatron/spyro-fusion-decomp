typedef struct { u8 pad[8]; void *tbl; s32 cnt; } Anim;
typedef struct {
    u8 pad[0x1C0];
    Anim *anim;
    u8 pad2[0x18];
    u8 flag;
    s32 ptr;
} Obj;
void playSpriteAnimation(void *, s32, s32);
void setSpriteFrame(void *, s32);
void sub_080305C4(Obj *o) {
    Anim *a;
    s32 cnt;
    a = o->anim;
    cnt = a->cnt;
    if (cnt >= (s32)(*(u8 *)((u8 *)a->tbl + 0x15)) - 1) {
        playSpriteAnimation(a, o->ptr, 0);
        o->flag = 1;
    } else {
        setSpriteFrame(a, cnt + 1);
    }
}

typedef struct { u8 pad[0x1D8]; s32 v; } OB;
void sub_080305B8(OB *o, s32 v) { o->v = v; }

typedef struct { u8 pad[0x1C8]; u8 v; } OA;
u8 sub_080305A0(OA *o) { return o->v; }
void sub_08030594(OA *o, s8 v) { o->v = v; }
