struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

void ReorderList(LinkList L) {
    if (!L || !L->next || !L->next->next) return;
    LNode *slow = L->next, *fast = L->next;
    // 第一步：slow 停在前半段的末尾（奇数时在正中间）
    while (fast->next && fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    LNode *p = slow->next;
    slow->next = nullptr;
    LNode *second = nullptr;
    while (p) {
        LNode *next = p->next;         // 第二步：逆置后半段
        p->next = second;
        second = p;
        p = next;
    }
    LNode *first = L->next;
    while (second) {
        LNode *a = first->next, *b = second->next;
        first->next = second;         // 第三步：交替接入后半段结点
        second->next = a;
        first = a;
        second = b;
    }
}
