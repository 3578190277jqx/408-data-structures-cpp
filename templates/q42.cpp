struct BiTNode { int data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

BiTree LCA(BiTree T, BiTree p, BiTree q) {
    if (!T || T == p || T == q) return T;
    BiTree left = LCA(T->lchild, p, q);
    BiTree right = LCA(T->rchild, p, q);
    if (left && right) return T;       // 第一步：分居两侧，当前根即祖先
    return left ? left : right;        // 第二步：同在一侧，向上传递结果
}
