struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LNode *FirstCommon(LinkList A, LinkList B) {
    LNode *a = A ? A->next : nullptr;
    LNode *b = B ? B->next : nullptr;
    int m = 0, n = 0;
    for (LNode *p = a; p; p = p->next) ++m;
    for (LNode *p = b; p; p = p->next) ++n;
    // 第一步：长表先走长度差，使剩余长度相等
    while (m > n) { a = a->next; --m; }
    while (n > m) { b = b->next; --n; }
    while (a != b) {
        a = a->next;                   // 第二步：同步比较结点地址
        b = b->next;
    }
    return a;                         // 可能同时到达 nullptr
}
