const int MaxSize = 1000;
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

int MaxWidth(BiTree T) {
    if (!T) return 0;
    BiTree Q[MaxSize];
    int front = 0, rear = 0, answer = 0;
    Q[rear++] = T;
    while (front < rear) {
        int count = rear - front;      // 第一步：冻结当前层的结点数
        if (count > answer) answer = count;
        for (int i = 0; i < count; ++i) {
            BiTree p = Q[front++];     // 第二步：只处理这一层
            if (p->lchild) Q[rear++] = p->lchild;
            if (p->rchild) Q[rear++] = p->rchild;
        }
    }
    return answer;
}
