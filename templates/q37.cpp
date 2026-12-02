struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

int Height(BiTree T) {
    if (!T) return 0;
    int left = Height(T->lchild), right = Height(T->rchild);
    return (left > right ? left : right) + 1; // 子树最高值加根这一层
}
int CountNodes(BiTree T) {
    if (!T) return 0;
    return CountNodes(T->lchild) + CountNodes(T->rchild) + 1;
}
int CountLeaves(BiTree T) {
    if (!T) return 0;
    if (!T->lchild && !T->rchild) return 1;   // 第一步：判断是否叶子
    return CountLeaves(T->lchild) + CountLeaves(T->rchild);
}
int CountDegree2(BiTree T) {
    if (!T) return 0;
    int self = (T->lchild && T->rchild) ? 1 : 0;
    return CountDegree2(T->lchild) + CountDegree2(T->rchild) + self;
}
