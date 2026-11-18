typedef void (*fn_t)(void);
struct Tbl { s32 a; s32 shift; s32 n8; s32 pad[2]; void *data; };
void *sub_08F76148(s32);
void sub_08F6D2C0(struct Tbl *, s32);

struct Tbl *sub_08F6D3A8(struct Tbl *t, s32 a, s32 size, s32 gran)
{
    t->a = a;
    t->n8 = 0;
    t->shift = 0;
    if (gran != 1) {
        s32 i = 0;
        do {
            i++;
        } while ((1 << i) != gran);
        t->shift = i;
    }
    t->data = sub_08F76148((size >> t->shift) * 4);
    sub_08F6D2C0(t, size);
    return t;
}

void sub_08F6D420(void) { ((fn_t)0x0300035C)(); }
void sub_08F6D424(void) { ((fn_t)0x03000388)(); }
void sub_08F6D428(void) { ((fn_t)0x03000278)(); }
