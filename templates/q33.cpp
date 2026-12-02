#include <cstdio>
const int MaxSize = 1000;
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void PreOrderIter(BiTree T) {
    if (!T) return;
    BiTree stack[MaxSize];
    int top = -1;
    stack[++top] = T;
    while (top != -1) {
        BiTree p = stack[top--];
        std::printf("%d ", p->data);   // 第一步：弹出后访问根
        if (p->rchild) stack[++top] = p->rchild;
        if (p->lchild) stack[++top] = p->lchild;
        // 第二步：右先入、左后入，使左子树先被处理
    }
}
