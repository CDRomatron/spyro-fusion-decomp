/* identical to countLinkPlayersSending (matched), with its names changed by decompdecomp */
typedef struct Queue {
    u16 *data;
    s32 head;
    s32 tail;
    s32 count;
    s32 cap;
} Queue;

static inline s32 Wrap(s32 i, s32 cap)
{
    return (i + 1) & (cap - 1);
}

static inline u16 Dequeue(Queue *q)
{
    u16 v = q->data[q->head];
    q->head = Wrap(q->head, q->cap);
    q->count--;
    return v;
}

static inline void Enqueue(Queue *q, u16 *v)
{
    q->data[q->tail] = *v;
    q->tail = Wrap(q->tail, q->cap);
    q->count++;
}

s32 multibootCountLinkPlayersSending(Queue **queues, u16 value, s32 n)
{
    s32 run = 0;
    s32 missed = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        s32 found = 0;
        s32 j = 0;
        Queue *q = queues[i];

        if (j < q->count) {
            Queue *p = q;
            do {
                u16 v = Dequeue(p);
                if (v == value)
                    found++;
                Enqueue(p, &v);
                j++;
            } while (j < p->count);
        }
        if (found >= n) {
            if (missed)
                run = 0;
            else
                run++;
        } else {
            missed++;
        }
    }
    return run;
}
