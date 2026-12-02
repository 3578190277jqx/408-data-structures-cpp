#include <cstdio>
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void visit(BiTree p) { std::printf("%d ", p->data); }
void PostOrder(BiTree T) {
    if (!T) return;
    PostOrder(T->lchild);              // 第一步：左子树
    PostOrder(T->rchild);              // 第二步：右子树
    visit(T);                         // 第三步：根
}
