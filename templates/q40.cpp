struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

void Mirror(BiTree T) {
    if (!T) return;
    BiTree temp = T->lchild;
    T->lchild = T->rchild;             // 第一步：交换当前结点的孩子
    T->rchild = temp;
    Mirror(T->lchild);                 // 第二步：继续镜像两棵子树
    Mirror(T->rchild);
}
