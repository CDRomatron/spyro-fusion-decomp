s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);

struct WEntry { s32 key; s32 b; s32 c; s32 weight; };
struct WTable { struct WEntry *e; };

s32 sub_08006BD4(void *unused, struct WTable *t) {
    s32 n = 0;
    s32 total = 0;
    s32 ret;
    s32 r;
    s32 i;

    for (; t->e[n].key >= 0; n++)
        total += t->e[n].weight;
    ret = 0;
    r = sub_0800026A(sub_08000222(), total);
    total = 0;
    for (i = 0; i < n; i++) {
        total += t->e[i].weight;
        if (total > r) {
            ret = i;
            break;
        }
    }
    return ret;
}
