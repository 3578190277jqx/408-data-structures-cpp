struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LinkList MergeLists(LinkList &A, LinkList &B) {
    LNode *p = A->next, *q = B->next, *r = A;
    while (p && q) {
        if (p->data <= q->data) {
            r->next = p;               // 第一步：接入较小结点
            p = p->next;
        } else {
            r->next = q;
            q = q->next;
        }
        r = r->next;                   // 第二步：尾指针跟进
    }
    r->next = p ? p : q;               // 第三步：接上剩余后缀
    delete B;                         // 数据结点已移入 A，只删 B 头
    B = nullptr;
    return A;
}
