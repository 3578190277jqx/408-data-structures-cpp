struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

BiTree BuildPart(const int pre[], int pl, int pr,
                 const int in[], int il, int ir) {
    if (pl > pr) return nullptr;
    int k = il;
    while (k <= ir && in[k] != pre[pl]) ++k;
    int leftSize = k - il;             // 第一步：确定左子树结点数
    BiTree T = new BiTNode{pre[pl], nullptr, nullptr};
    T->lchild = BuildPart(pre, pl + 1, pl + leftSize,
                         in, il, k - 1);
    T->rchild = BuildPart(pre, pl + leftSize + 1, pr,
                         in, k + 1, ir); // 第二步：按长度切分先序
    return T;
}
BiTree BuildTree(const int pre[], const int in[], int n) {
    return BuildPart(pre, 0, n - 1, in, 0, n - 1);
}
void DestroyTree(BiTree &T) {
    if (!T) return;
    DestroyTree(T->lchild);
    DestroyTree(T->rchild);
    delete T;
    T = nullptr;
}
