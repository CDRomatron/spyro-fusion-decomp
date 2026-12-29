extern "C" {
struct Point { s32 x, y; };
struct Keys { u8 b0:4, b4:1, b5:1, b6:2; u32 f4, f8; inline Keys() { *(u32 *)this = 0; f8 = 0; } };
struct List { s32 f0; u8 **data; s32 f8; s32 count; inline s32 size() { return count; } inline u8 *at(s32 i) { return data[i]; } };
struct Obj { u8 pad[0x50]; s32 dir; u8 pad54[0xE8]; List *list; };

Point *sub_08F72CD8(Point *out, Obj *o);
Point *getObjectPosition(u8 *);
s32 mpGetObjectType(u8 *);

Keys sub_08F6D4D8(Obj *o) {
    Keys k;
    u8 *found = 0;
    s32 i = 0;
    do {
        do {
            if (i >= o->list->size()) goto done;
        } while (0);
    } while (0);
    {
        List *l;
    loop:
        do {
            s32 t = mpGetObjectType(o->list->at(i));
            l = o->list;
            if (t == 2) {
                found = l->at(i);
                goto done;
            }
            i++;
        } while (0);
        if (i < l->size()) goto loop;
    }
done:
    if (found) {
        Point pos;
        sub_08F72CD8(&pos, o);
        Point q = *getObjectPosition(found);
        s32 d = 0;
        switch (o->dir) {
        case 0: d = q.x - pos.x; break;
        case 1: d = q.y - pos.y; break;
        case 2: d = pos.x - q.x; break;
        case 3: d = pos.y - q.y; break;
        }
        s32 a = d;
        if (d < 0) a = -d;
        if (a > 0x800) {
            if (d < 0)
                k.b5 = 1;
            else if (d > 0)
                k.b4 = 1;
        }
    }
    return k;
}
}
