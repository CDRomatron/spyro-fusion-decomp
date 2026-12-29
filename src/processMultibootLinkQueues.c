typedef struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; } Queue;
typedef struct { u16 data[16]; s32 count; } Player;
extern Queue gMultibootLinkSendQueue;
extern Queue *gMultibootLinkReceiveQueues[4];
extern u16 gMultibootLinkSendValue;
extern Player gMultibootLinkReceiveBuffers[4];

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
 * Services multiboot link-cable queues: sends the next queued outgoing value (or no-data), then votes
 * buffered incoming values per player into receive queues and clears the buffers.
 */
void processMultibootLinkQueues(void)
{
    s32 i;

    if (!QueueIsEmpty(&gMultibootLinkSendQueue))
        QueuePop(&gMultibootLinkSendQueue, &gMultibootLinkSendValue);
    else
        gMultibootLinkSendValue = 0xFFFF;

    for (i = 0; i < 4; i++) {
        if (gMultibootLinkReceiveBuffers[i].count > 2 && !QueueIsFull(gMultibootLinkReceiveQueues[i])) {
            u16 value = Vote(gMultibootLinkReceiveBuffers[i].data, gMultibootLinkReceiveBuffers[i].count);
            QueuePush(gMultibootLinkReceiveQueues[i], &value);
        }
        gMultibootLinkReceiveBuffers[i].count = 0;
    }
}
