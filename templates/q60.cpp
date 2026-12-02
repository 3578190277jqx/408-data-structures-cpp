struct BSTNode { int key; BSTNode *lchild, *rchild; };
typedef BSTNode *BSTree;

BSTNode *Search(BSTree T, int key) {
    while (T && T->key != key)
        T = (key < T->key ? T->lchild : T->rchild);
    return T;
}
bool Insert(BSTree &T, int key) {
    if (!T) {
        T = new BSTNode{key, nullptr, nullptr};
        return true;                  // 第一步：在空链接处建立新结点
    }
    if (key == T->key) return false;
    if (key < T->key) return Insert(T->lchild, key);
    return Insert(T->rchild, key);
}
bool Delete(BSTree &T, int key) {
    if (!T) return false;
    if (key < T->key) return Delete(T->lchild, key);
    if (key > T->key) return Delete(T->rchild, key);
    if (!T->lchild || !T->rchild) {
        BSTNode *old = T;
        T = T->lchild ? T->lchild : T->rchild; // 第二步：零/单孩子直接接替
        delete old;
        return true;
    }
    BSTNode *successor = T->rchild;
    while (successor->lchild) successor = successor->lchild;
    T->key = successor->key;           // 第三步：用中序后继的值覆盖
    return Delete(T->rchild, successor->key); // 再删除原后继结点
}
void DestroyBST(BSTree &T) {
    if (!T) return;
    DestroyBST(T->lchild);
    DestroyBST(T->rchild);
    delete T;
    T = nullptr;
}
