struct QNode { int data; QNode *next; };
struct LinkQueue { QNode *front, *rear; };

void InitQueue(LinkQueue &Q) {
    Q.front = Q.rear = new QNode{0, nullptr};
}
bool QueueEmpty(const LinkQueue &Q) { return Q.front == Q.rear; }
void EnQueue(LinkQueue &Q, int x) {
    QNode *s = new QNode{x, nullptr};
    Q.rear->next = s;                  // 第一步：接在旧队尾之后
    Q.rear = s;                       // 第二步：更新队尾
}
bool DeQueue(LinkQueue &Q, int &x) {
    if (QueueEmpty(Q)) return false;
    QNode *p = Q.front->next;
    x = p->data;
    Q.front->next = p->next;
    if (Q.rear == p) Q.rear = Q.front;  // 最后一个元素出队
    delete p;
    return true;
}
void DestroyQueue(LinkQueue &Q) {
    while (Q.front) {
        QNode *p = Q.front;
        Q.front = Q.front->next;
        delete p;
    }
    Q.rear = nullptr;
}
