void sub_08018B50(void *);
typedef struct { u8 pad[0x54]; s32 x; s32 y; } Win;
void sub_08018BA8(Win *o, s32 a, s32 b) {
    s32 t;
    while ((t = o->x) > a) {
        t--;
        o->x = t;
        o->y--;
        sub_08018B50(o);
    }
    while ((t = o->y) < b) {
        o->x++;
        t++;
        o->y = t;
        sub_08018B50(o);
    }
}
