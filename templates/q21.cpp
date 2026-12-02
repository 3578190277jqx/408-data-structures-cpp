struct DNode { int data; DNode *prior, *next; };
typedef DNode *DLinkList;

DLinkList InitCircle() {
    DLinkList H = new DNode{0, nullptr, nullptr};
    H->next = H->prior = H;            // 第一步：空表也形成闭环
    return H;
}
void InsertAfter(DNode *p, int x) {
    DNode *s = new DNode{x, p, p->next};
    p->next->prior = s;                // 循环表中后继一定存在
    p->next = s;
}
bool DeleteNode(DLinkList H, DNode *p, int &x) {
    if (!H || !p || p == H) return false;
    x = p->data;
    p->prior->next = p->next;          // 第二步：前后两条链接绕过 p
    p->next->prior = p->prior;
    delete p;
    return true;
}
void DestroyCircle(DLinkList &H) {
    if (!H) return;
    DNode *p = H->next;
    while (p != H) {
        DNode *next = p->next;
        delete p;
        p = next;
    }
    delete H;
    H = nullptr;
}
