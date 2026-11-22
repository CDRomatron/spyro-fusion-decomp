struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
extern s32 D_030024A8;
extern struct VObj *D_030024AC[];
void _call_via_r1_08F6D458(void *, void (*)());

void sub_08F71774(void) {
    s32 i = 0;
    goto test;
body: {
        struct VObj *o = D_030024AC[i];
        struct VEntry *vt = o->vt;
        _call_via_r1_08F6D458((u8 *)o + vt[4].delta, vt[4].fn);
        i++;
    }
test:
    if (i < D_030024A8) goto body;
    *(s32 *)0x030024A8 = 0;
}
