extern void sendGameMessage(void *);
extern void getGameProgress(void);
extern void resetGameProgressDefaults(void);
extern void sub_08019870(void *);
extern u8 D_0805DBEC[];

struct W3_2E508 { u32 a, b, c; };
extern struct { u32 x; struct W3_2E508 w; } gInput;

struct O2E508 { u8 pad[0x38]; u8 b38; };
struct S2E508 { u8 b0, b1; u8 pad[6]; u8 b8; u8 pad2[3]; };

void sub_0802E508(struct O2E508 *o) {
    struct S2E508 s;
    *(struct W3_2E508 *)&s = gInput.w;
    if (s.b1 & 2) {
        o->b38 = 1;
    }
    if ((s.b1 & 1) && o->b38) {
        sendGameMessage(D_0805DBEC);
    } else if ((*(u16 *)&s & 0x1FF) != 0) {
        o->b38 = 0;
    }
    if (s.b8 & 2) {
        getGameProgress();
        resetGameProgressDefaults();
    }
    sub_08019870(o);
}
