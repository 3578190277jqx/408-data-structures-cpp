struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

LNode *CycleEntry(LinkList L) {
    if (!L) return nullptr;
    LNode *slow = L->next, *fast = L->next;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            // 第一步：相遇后，一个指针回到首元结点
            LNode *p = L->next;
            while (p != slow) {
                p = p->next;           // 第二步：同时每次走一步
                slow = slow->next;
            }
            return p;                 // 再次相遇的位置就是环入口
        }
    }
    return nullptr;
}
