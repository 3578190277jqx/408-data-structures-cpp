#include <cstdio>
struct ThreadNode {
    int data;
    ThreadNode *lchild, *rchild;
    int ltag, rtag;
};
typedef ThreadNode *ThreadTree;

ThreadTree NewNode(int x) {
    return new ThreadNode{x, nullptr, nullptr, 0, 0};
}
void InThread(ThreadTree T, ThreadTree &pre) {
    if (!T) return;
    if (T->ltag == 0) InThread(T->lchild, pre);
    if (!T->lchild) {
        T->ltag = 1;
        T->lchild = pre;               // 第一步：空左指针指向前驱
    }
    if (pre && !pre->rchild) {
        pre->rtag = 1;
        pre->rchild = T;               // 第二步：前驱的空右指针指向当前
    }
    pre = T;
    if (T->rtag == 0) InThread(T->rchild, pre);
}
void CreateInThread(ThreadTree T) {
    ThreadTree pre = nullptr;          // 每次从空前驱开始
    InThread(T, pre);
    if (pre) {
        pre->rtag = 1;
        pre->rchild = nullptr;         // 最后结点没有后继
    }
}
ThreadTree FirstNode(ThreadTree p) {
    if (!p) return nullptr;
    while (p->ltag == 0 && p->lchild) p = p->lchild;
    return p;
}
ThreadTree NextNode(ThreadTree p) {
    if (!p) return nullptr;
    if (p->rtag == 1) return p->rchild; // 有线索则直接取得后继
    return FirstNode(p->rchild);       // 否则找右子树最左结点
}
void InOrderThread(ThreadTree T) {
    for (ThreadTree p = FirstNode(T); p; p = NextNode(p))
        std::printf("%d ", p->data);
}
void DestroyThreadTree(ThreadTree &T) {
    if (!T) return;
    if (T->ltag == 0) DestroyThreadTree(T->lchild);
    if (T->rtag == 0) DestroyThreadTree(T->rchild);
    delete T;
    T = nullptr;
}
