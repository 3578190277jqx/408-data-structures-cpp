#include <cstdio>
struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void visit(BiTree p) { std::printf("%d ", p->data); }
void PreOrder(BiTree T) {
    if (!T) return;
    visit(T);                         // 第一步：访问根
    PreOrder(T->lchild);               // 第二步：遍历左子树
    PreOrder(T->rchild);               // 第三步：遍历右子树
}
