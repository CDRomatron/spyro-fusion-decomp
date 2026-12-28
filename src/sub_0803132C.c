typedef struct { u16 v; u16 pad; } BgE;
extern BgE D_020070DC[];

/* one-shot scopes only weight the source pointer for register allocation */
#define LOAD(var, n) do { do { var = src[n].v; } while (0); } while (0)

void sub_0803132C(void) {
    vu16 *dst = (vu16 *)0x04000008;
    BgE *src = D_020070DC;
    u16 v0, v1, v2, v3;

    LOAD(v0, 0);
    *dst++ = v0;
    LOAD(v1, 1);
    *dst++ = v1;
    LOAD(v2, 2);
    *dst++ = v2;
    LOAD(v3, 3);
    *dst = v3;
}
