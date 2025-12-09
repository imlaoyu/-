#ifndef HOMEWORK_H_INCLUDED
#define HOMEWORK_H_INCLUDED
#define QUEUE_MAX_SIZE 20
typedef struct {
    char names[QUEUE_MAX_SIZE][20];
    int front;
    int rear;
} CanteenQueue;
void Push(CanteenQueue *queue, const char *name);
void Peek(CanteenQueue *queue);

#endif // HOMEWORK_H_INCLUDED
