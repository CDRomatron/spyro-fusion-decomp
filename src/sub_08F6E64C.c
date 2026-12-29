typedef void (*fn_t)(void);

extern s32 getBallFlags(s32);
extern void sub_08F6E6B8(s32, void *);
extern s32 getObjectPosition(void *);
extern s32 sub_08F6EF2C(s32, s32);
extern void sub_08F6DBCC(void *);
extern void _call_via_r2_08F6D45C(s32, s32, s32);

struct ObjE64C {
    void *ptr;
    s32 pad1;
    s16 f8;
    s16 fA;
    s32 fC;
};

u8 sub_08F6E64C(void *arg0, s32 arg1) {
    s32 a = arg0;
    u8 *b = arg1;
    s32 base, v, off, addr, fn;
    struct ObjE64C *o;

    if (*(u8 *)(getBallFlags((s32)b)) & 2) {
        sub_08F6E6B8(a, b);
        base = 0x03002348;
        v = getObjectPosition(b);
        if ((u8)sub_08F6EF2C(base, v) == 0) {
            sub_08F6DBCC(b);
        }
    }
    if (*(u8 *)(getBallFlags((s32)b)) & 1) {
        if (b != 0) {
            o = *(struct ObjE64C **)b;
            off = o->f8;
            addr = (s32)(b + off);
            fn = o->fC;
            _call_via_r2_08F6D45C(addr, 3, fn);
        }
        return 1;
    }
    return 0;
}
