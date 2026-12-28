s32 sub_08F74D00(void *);
u8 *sub_08F6D970(void *);
void sub_08F6D9FC(void *, void *);
u8 *sub_08F71C64(void *);
void sub_08F71C68(void *, void *);
void sub_08F71D2C(void *, void *);
void sub_08F72D48(void *, void *);
void _call_via_r2_08F6D45C(void *, void *, void (*)(void *, void *));
struct VEnt { s16 adj; s16 pad; void (*fn)(void *, void *); };

static inline void VCall(u8 *a, void *b)
{
    struct VEnt *e = (struct VEnt *)(*(u8 **)a + 0x30);
    _call_via_r2_08F6D45C(a + e->adj, b, e->fn);
}

void sub_08F6E410(s32 unused, u8 *a, u8 *b)
{
    switch (sub_08F74D00(a)) {
    case 2:
        if (sub_08F74D00(b) == 2 && (u32)a < (u32)b)
            sub_08F6D9FC(a, b);
        break;
    case 1:
        if (sub_08F74D00(b) == 2 && !(*sub_08F6D970(b) & 2) && !(*sub_08F6D970(b) & 1))
            sub_08F72D48(a, b);
        break;
    case 4:
        if (!(*sub_08F71C64(a) & 1)) {
            switch (sub_08F74D00(b)) {
            case 2:
                if (!(*sub_08F6D970(b) & 2) && !(*sub_08F6D970(b) & 1))
                    sub_08F71C68(a, b);
                break;
            case 1:
                sub_08F71D2C(a, b);
                break;
            }
        }
        break;
    case 3:
        if (sub_08F74D00(b) == 2 && !(*sub_08F6D970(b) & 2) && !(*sub_08F6D970(b) & 1))
            VCall(a, b);
        break;
    }
}
