struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

void UniqueSorted(LinkList L) {
    if (!L) return;
    LNode *p = L->next;
    while (p && p->next) {
        if (p->data == p->next->data) {
            LNode *q = p->next;
            p->next = q->next;         // 第一步：保留 p，删掉重复后继
            delete q;
        } else {
            p = p->next;              // 第二步：遇到新值才移动 p
        }
    }
}
