#include <cstdio>
const int MaxSize = 1000;
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void PostOrderIter(BiTree T) {
    BiTree stack[MaxSize], p = T, last = nullptr;
    int top = -1;
    while (p || top != -1) {
        if (p) {
            stack[++top] = p;          // 第一步：向左走并压栈
            p = p->lchild;
        } else {
            BiTree q = stack[top];    // 暂看栈顶，暂不弹出
            if (q->rchild && last != q->rchild) {
                p = q->rchild;        // 第二步：右子树没访问，先去右边
            } else {
                std::printf("%d ", q->data);
                --top;                // 第三步：左右都完成，访问根
                last = q;
            }
        }
    }
}
