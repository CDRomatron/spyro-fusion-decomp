typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } V2;
typedef struct { s32 x, y, z; } Tri;
extern u8 D_020057C0[];
void initCharacterBase(void *, s32, s32, s32, Byte1, Byte1, Byte1);
void memset(void *, s32, s32);
void memcpy(void *, void *, s32);
void setInterpPosition(void *, void *);
void setPlayerHealth(void *, s32);
V2 *sub_0802C9A4(void *);
void sub_0802CE98(void *);

typedef struct {
    void *vt;
    u8 pad4[0x1BC - 4];
    u8 *m1BC;
    u8 pad1C0[0x258 - 0x1C0];
    s32 m258, m25C, m260, m264;
    V2 m268;
    s32 m270;
} Obj;

void *sub_0802CF40(Obj *o, s32 a1, s32 a2, s32 a3, Byte1 b, Byte1 c, s32 d) {
    Tri n, m;
    Tri *t;
    s32 r;
    s32 z;
    u8 bb = b.b;
    u8 cc = c.b;
    initCharacterBase(o, a1, a2, a3, (Byte1){bb}, (Byte1){cc}, *(Byte1 *)"\1");
    o->vt = D_020057C0;
    do { o->m270 = d; } while (0);
    t = &m;
    do { do { do { z = 0; } while (0); } while (0); } while (0);
    o->m264 = z;
    o->m260 = z;
    o->m25C = z;
    o->m258 = z;
    do { memset(t, 0, 12); } while (0);
    r = o->m270;
    m.x = -r;
    *(s32 *)((u8 *)&m + 4) = r;
    *(s32 *)((u8 *)&m + 8) = -r;
    memcpy(&n, t, 12);
    setInterpPosition(o->m1BC + 0x18, &n);
    setPlayerHealth(o, 4);
    o->m268 = *sub_0802C9A4(o);
    sub_0802CE98(o);
    return o;
}
