struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LNode *KthFromEnd(LinkList L, int k) {
    if (!L || k <= 0) return nullptr;
    LNode *fast = L->next, *slow = L->next;
    for (int i = 0; i < k; ++i) {
        if (!fast) return nullptr;
        fast = fast->next;             // 第一步：快指针先走 k 步
    }
    while (fast) {
        fast = fast->next;
        slow = slow->next;             // 第二步：两指针同步前进
    }
    return slow;
}
