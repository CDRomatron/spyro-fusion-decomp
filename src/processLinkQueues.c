typedef struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; } Queue;
typedef struct { u16 data[16]; s32 count; } Player;
extern Queue gLinkSendQueue;
extern Queue *gLinkReceiveQueues[4];
extern u16 gLinkSendValue;
extern Player gLinkReceiveBuffers[4];

static inline s32 QueueIsEmpty(Queue *q)
{
    s32 count = q->count;
    s32 r = 0;
    if (count == 0)
        r = 1;
    return r;
}

static inline s32 QueueIsFull(Queue *q)
{
    s32 cap = q->cap;
    s32 count = q->count;
    s32 r = 0;
    if (cap == count)
        r = 1;
    return r;
}

static inline s32 Wrap(s32 index, s32 cap)
{
    return (index + 1) & (cap - 1);
}

static inline void QueuePop(Queue *q, u16 *out)
{
    u16 value = q->data[q->head];
    q->head = Wrap(q->head, q->cap);
    q->count--;
    *out = value;
}

static inline void QueuePush(Queue *q, const u16 *value)
{
    q->data[q->tail] = *value;
    q->tail = Wrap(q->tail, q->cap);
    q->count++;
}

static inline u16 Vote(u16 *data, s32 n)
{
    s32 i;

    for (i = 0; i < n - 2; i++) {
        if (data[i] == data[i + 1] && data[i] == data[i + 2])
            return data[i];
    }
    return data[0];
}

/**
 * Services link-cable queues: sends the next queued outgoing value (or no-data), then votes buffered
 * incoming values per player into receive queues and clears the buffers.
 */
void processLinkQueues(void)
{
    s32 i;

    if (!QueueIsEmpty(&gLinkSendQueue))
        QueuePop(&gLinkSendQueue, &gLinkSendValue);
    else
        gLinkSendValue = 0xFFFF;

    for (i = 0; i < 4; i++) {
        if (gLinkReceiveBuffers[i].count > 2 && !QueueIsFull(gLinkReceiveQueues[i])) {
            u16 value = Vote(gLinkReceiveBuffers[i].data, gLinkReceiveBuffers[i].count);
            QueuePush(gLinkReceiveQueues[i], &value);
        }
        gLinkReceiveBuffers[i].count = 0;
    }
}
