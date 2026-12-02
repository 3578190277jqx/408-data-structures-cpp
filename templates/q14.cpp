struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LNode *MiddleNode(LinkList L) {
    if (!L) return nullptr;
    LNode *slow = L->next, *fast = L->next;
    while (fast && fast->next) {
        slow = slow->next;             // 第一步：慢指针走一步
        fast = fast->next->next;       // 第二步：快指针走两步
    }
    return slow;
}
