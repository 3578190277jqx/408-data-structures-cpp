#include <cstdio>
const int MaxSize = 1000;
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void InOrderIter(BiTree T) {
    BiTree stack[MaxSize], p = T;
    int top = -1;
    while (p || top != -1) {
        while (p) {
            stack[++top] = p;          // 第一步：沿左链压栈
            p = p->lchild;
        }
        p = stack[top--];              // 第二步：左子树处理完，取根
        std::printf("%d ", p->data);
        p = p->rchild;                 // 第三步：转向右子树
    }
}
