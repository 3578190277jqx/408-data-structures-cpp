#include <cstdio>
const int MaxSize = 1000;
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void LevelOrder(BiTree T) {
    if (!T) return;
    BiTree Q[MaxSize];
    int front = 0, rear = 0;
    Q[rear++] = T;
    while (front < rear) {
        BiTree p = Q[front++];         // 第一步：取出本轮队头
        std::printf("%d ", p->data);
        if (p->lchild) Q[rear++] = p->lchild;
        if (p->rchild) Q[rear++] = p->rchild;
        // 第二步：孩子按从左到右的次序入队
    }
}
