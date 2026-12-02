struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

int BalancedHeight(BiTree T) {
    if (!T) return 0;
    int left = BalancedHeight(T->lchild);
    if (left == -1) return -1;          // 第一步：传播左子树失败结果
    int right = BalancedHeight(T->rchild);
    if (right == -1) return -1;
    int diff = left - right;
    if (diff < -1 || diff > 1) return -1; // 第二步：检查当前结点
    return (left > right ? left : right) + 1;
}
bool IsBalanced(BiTree T) {
    return BalancedHeight(T) != -1;
}
