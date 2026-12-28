u8 sub_0800AF50(void *);

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };

struct Bmp {
    struct VObj *obj;
    u8 pad[0xA4];
    u8 *dst;
};

void sub_0800B0F4(struct Bmp *arg0) {
    if (sub_0800AF50(arg0)) {
        struct VObj *o;
        arg0->dst = 0;
        o = arg0->obj;
        if (o != NULL) {
            struct VEntry *vt = o->vt;
            vt[1].fn((u8 *)o + vt[1].delta, 3);
        }
        arg0->obj = 0;
    }
}
