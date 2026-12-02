struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

long long WPLPart(BiTree T, int depth) {
    if (!T) return 0;
    if (!T->lchild && !T->rchild)
        return 1LL * T->data * depth;  // 第一步：只累计叶子
    return WPLPart(T->lchild, depth + 1) +
           WPLPart(T->rchild, depth + 1); // 第二步：子树深度加 1
}
long long WPL(BiTree T) {
    return WPLPart(T, 0);
}
