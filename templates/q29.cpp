struct BiTNode { char data; BiTNode *lchild, *rchild; };
typedef BiTNode *BiTree;

BiTree CreateTree(const char *&s) {
    char c = *s++;                     // 第一步：读取当前根位置
    if (c == '#') return nullptr;
    BiTree T = new BiTNode{c, nullptr, nullptr};
    T->lchild = CreateTree(s);         // 第二步：递归创建左子树
    T->rchild = CreateTree(s);         // 第三步：递归创建右子树
    return T;
}
void DestroyTree(BiTree &T) {
    if (!T) return;
    DestroyTree(T->lchild);            // 后序释放：先孩子，后父亲
    DestroyTree(T->rchild);
    delete T;
    T = nullptr;
}
