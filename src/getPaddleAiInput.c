extern "C" {
struct Point { s32 x, y; };
struct Keys { u8 b0:4, b4:1, b5:1, b6:2; u32 f4, f8; inline Keys() { *(u32 *)this = 0; f8 = 0; } };
struct List { s32 f0; u8 **data; s32 f8; s32 count; inline s32 size() { return count; } inline u8 *at(s32 i) { return data[i]; } };
struct Obj { u8 pad[0x50]; s32 dir; u8 pad54[0xE8]; List *list; };

Point *sub_08F72CD8(Point *out, Obj *o);
Point *getObjectPosition(u8 *);
s32 mpGetObjectType(u8 *);

/**
 * Computes AI paddle input by finding the ball (type 2) and pressing left/right
 * toward it when it is far enough along the paddle's movement axis.
 */
Keys getPaddleAiInput(Obj *paddle) {
    Keys input;
    u8 *ball = 0;
    s32 i = 0;
    do {
        do {
            if (i >= paddle->list->size()) goto done;
        } while (0);
    } while (0);
    {
        List *list;
    loop:
        do {
            s32 type = mpGetObjectType(paddle->list->at(i));
            list = paddle->list;
            if (type == 2) {
                ball = list->at(i);
                goto done;
            }
            i++;
        } while (0);
        if (i < list->size()) goto loop;
    }
done:
    if (ball) {
        Point paddlePos;
        sub_08F72CD8(&paddlePos, paddle);
        Point ballPos = *getObjectPosition(ball);
        s32 delta = 0;
        switch (paddle->dir) {
        case 0: delta = ballPos.x - paddlePos.x; break;
        case 1: delta = ballPos.y - paddlePos.y; break;
        case 2: delta = paddlePos.x - ballPos.x; break;
        case 3: delta = paddlePos.y - ballPos.y; break;
        }
        s32 absDelta = delta;
        if (delta < 0) absDelta = -delta;
        if (absDelta > 0x800) {
            if (delta < 0)
                input.b5 = 1;
            else if (delta > 0)
                input.b4 = 1;
        }
    }
    return input;
}
}
