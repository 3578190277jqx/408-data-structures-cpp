const int MaxSize = 1000;
struct SqQueue { int data[MaxSize]; int front, rear; };

void InitQueue(SqQueue &Q) { Q.front = Q.rear = 0; }
bool QueueEmpty(const SqQueue &Q) { return Q.front == Q.rear; }
int QueueLength(const SqQueue &Q) {
    return (Q.rear - Q.front + MaxSize) % MaxSize;
}
bool EnQueue(SqQueue &Q, int x) {
    if ((Q.rear + 1) % MaxSize == Q.front) return false;
    Q.data[Q.rear] = x;                // 第一步：先写入队尾
    Q.rear = (Q.rear + 1) % MaxSize;    // 第二步：队尾循环前进
    return true;
}
bool DeQueue(SqQueue &Q, int &x) {
    if (QueueEmpty(Q)) return false;
    x = Q.data[Q.front];
    Q.front = (Q.front + 1) % MaxSize;
    return true;
}
bool GetHead(const SqQueue &Q, int &x) {
    if (QueueEmpty(Q)) return false;
    x = Q.data[Q.front];
    return true;
}
