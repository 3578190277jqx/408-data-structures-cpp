struct DNode { int data; DNode *prior, *next; };
typedef DNode *DLinkList;

DLinkList InitList() {
    return new DNode{0, nullptr, nullptr};
}
bool InsertAfter(DNode *p, int x) {
    if (!p) return false;
    DNode *s = new DNode{x, p, p->next};
    // 第一步：先修复后继的 prior，再修改 p->next
    if (p->next) p->next->prior = s;
    p->next = s;
    return true;
}
bool DeleteAfter(DNode *p, int &x) {
    if (!p || !p->next) return false;
    DNode *q = p->next;
    x = q->data;
    p->next = q->next;                 // 第一步：前驱跨过 q
    if (q->next) q->next->prior = p;    // 第二步：后继回指前驱
    delete q;
    return true;
}
void DestroyList(DLinkList &L) {
    while (L) {
        DNode *p = L;
        L = L->next;
        delete p;
    }
}
