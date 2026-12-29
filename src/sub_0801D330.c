typedef struct { s32 x, y, z; } Vec3;
struct Ent28 { s32 id; u8 pad[0x24]; };
void sub_0800DB0C(s32 *, s32 *);
s32 findCollisionLines(s32, s32 *, void *, s32);
void sub_0800CFB4(void *, void *);

void sub_0801D2B8(u8 *arg0, s32 *arg1) {
    s32 v[8];
    u8 *p;
    s32 a = arg1[0], b = arg1[1], c = arg1[2], d = arg1[3];
    v[4] = a;
    v[5] = b;
    v[6] = c;
    v[7] = d;
    sub_0800DB0C(v, &v[4]);
    p = arg0 + 0x14;
    *(s32 *)(arg0 + 0xA4) = findCollisionLines(5, v, p, 0);
    sub_0800CFB4(arg0, p);
}

void sub_0801D330(u8 *arg0, Vec3 *v) {
    *(Vec3 *)(arg0 + 0x248) = *v;
}

s32 sub_0801D4A0(u8 *arg0) {
    s32 n = 0;
    struct Ent28 *e = *(struct Ent28 **)(arg0 + 0x1F0);
    while (e->id != 999) {
        n++;
        e++;
    }
    return n;
}

struct Ent28 *findObjectStateEntry(u8 *arg0, s32 id) {
    struct Ent28 *found = NULL;
    struct Ent28 *e;
    for (e = *(struct Ent28 **)(arg0 + 0x1F0); e->id != 999; e++) {
        if (e->id == id) {
            found = e;
            break;
        }
    }
    return found;
}
