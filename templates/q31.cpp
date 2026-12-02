#include <cstdio>
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void visit(BiTree p) { std::printf("%d ", p->data); }
void InOrder(BiTree T) {
    if (!T) return;
    InOrder(T->lchild);                // 第一步：左子树
    visit(T);                         // 第二步：根
    InOrder(T->rchild);                // 第三步：右子树
}
