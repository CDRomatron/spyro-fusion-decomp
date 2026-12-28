typedef struct {
    s32 *buf;
    s32 f4;
    s32 head;
    s32 count;
    s32 size;
} Queue;

extern Queue *D_030011A8[];
void sub_08F6D3FC(s32);

void sub_08F6BBA0(s32 idx, s32 arg1) {
    s32 v = arg1 & 0x1FFF;
    Queue *q;

    switch (arg1 & 0xFFFF6000) {
    case 0x2000:
        if (idx == 0)
            sub_08F6D3FC(v & 0x1FFF);
        break;
    case 0x4000:
        q = D_030011A8[idx];
        q->buf[q->head] = v;
        {
            s32 h = q->head;
            s32 n = q->size;
            q->head = (h + 1) & (n - 1);
        }
        q->count++;
        break;
    }
}
