struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

void DeleteAllX(LinkList L, int x) {
    if (!L) return;
    LNode *pre = L;
    while (pre->next) {
        LNode *p = pre->next;
        if (p->data == x) {
            pre->next = p->next;       // 第一步：绕过当前结点
            delete p;
            // 前驱不动：新后继仍可能等于 x
        } else {
            pre = p;                  // 第二步：保留时才移动前驱
        }
    }
}
