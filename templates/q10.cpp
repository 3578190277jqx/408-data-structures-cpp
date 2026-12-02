struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LNode *GetNode(LinkList L, int i) {
    if (!L || i < 0) return nullptr;
    LNode *p = L;
    for (int j = 0; p && j < i; ++j)
        p = p->next;                   // 第一步：从头结点向后走 i 次
    return p;
}
bool ListInsert(LinkList L, int i, int x) {
    if (i < 1) return false;
    LNode *p = GetNode(L, i - 1);       // 第二步：找到插入点的前驱
    if (!p) return false;
    LNode *s = new LNode{x, p->next};
    p->next = s;                       // 第三步：先连后继，再连前驱
    return true;
}
bool ListDelete(LinkList L, int i, int &x) {
    if (i < 1) return false;
    LNode *p = GetNode(L, i - 1);
    if (!p || !p->next) return false;
    LNode *q = p->next;
    x = q->data;
    p->next = q->next;                 // 第一步：绕过被删结点
    delete q;                         // 第二步：释放它
    return true;
}
