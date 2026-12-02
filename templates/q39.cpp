const int MaxSize = 1000;
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

bool IsComplete(BiTree T) {
    if (!T) return true;
    BiTree Q[MaxSize];
    int front = 0, rear = 0;
    bool seenNull = false;
    Q[rear++] = T;
    while (front < rear) {
        BiTree p = Q[front++];
        BiTree child[2] = {p->lchild, p->rchild};
        for (int i = 0; i < 2; ++i) {
            if (!child[i]) {
                seenNull = true;      // 第一步：记录第一次空缺
            } else {
                if (seenNull) return false; // 第二步：空缺后不能有结点
                Q[rear++] = child[i];
            }
        }
    }
    return true;
}
