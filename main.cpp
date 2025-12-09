#include <stdio.h>
#include <string.h>
#define QUEUE_MAX_SIZE 20
typedef struct {
    char names[QUEUE_MAX_SIZE][20];
    int front;
    int rear;
} CanteenQueue;
void Push(CanteenQueue *queue, const char *name) {
    if ((queue->rear + 1) % QUEUE_MAX_SIZE == queue->front) {
        return;
    }
    strcpy(queue->names[queue->rear], name);
    queue->rear = (queue->rear + 1) % QUEUE_MAX_SIZE;
}
void Peek(CanteenQueue *queue) {
    if (queue->front == queue->rear) {
        printf("无学生排队！\n");
        return;
    } printf("%s\n",queue->names[queue->front]);
}

void Pop(CanteenQueue *queue) {
    if (queue->front == queue->rear) {
        return;
    }
    queue->front = (queue->front + 1) % QUEUE_MAX_SIZE;
}
int main() {
    CanteenQueue queue;
    queue.front = 0;
    queue.rear = 0;
    Push(&queue, "黄冠亨");
    Push(&queue, "周涵");
    Push(&queue, "岳明佳");
    Push(&queue, "张欲梦");
    Push(&queue, "程呦呦");
    Push(&queue, "程雨欣");
    Push(&queue, "刘思瑶");
    Push(&queue, "敬汉卿");
    Push(&queue, "肖一白");
    Push(&queue, "唐纳德");
    Pop(&queue);
    printf("出队后队首：");
    Peek(&queue);
    return 0;
}
