#include <cstdio>
struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LinkList InitList() {
    return new LNode{0, nullptr};       // 第一步：只建立头结点
}
LinkList HeadInsert(const int A[], int n) {
    LinkList L = InitList();
    for (int i = 0; i < n; ++i) {
        LNode *s = new LNode{A[i], L->next};
        L->next = s;                   // 第二步：新结点放到表头
    }
    return L;
}
LinkList TailInsert(const int A[], int n) {
    LinkList L = InitList();
    LNode *r = L;                      // r 始终指向尾结点
    for (int i = 0; i < n; ++i) {
        LNode *s = new LNode{A[i], nullptr};
        r->next = s;                   // 先接入，再更新尾指针
        r = s;
    }
    return L;
}
void PrintList(LinkList L) {
    for (LNode *p = L ? L->next : nullptr; p; p = p->next)
        std::printf("%d ", p->data);
}
void DestroyList(LinkList &L) {
    while (L) {
        LNode *p = L;
        L = L->next;                   // 先保存后继，再释放当前结点
        delete p;
    }
}
