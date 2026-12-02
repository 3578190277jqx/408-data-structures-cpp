struct LNode { int data; LNode *next; };
typedef LNode *LinkList;

void ReverseList(LinkList L) {
    if (!L) return;
    LNode *p = L->next;
    L->next = nullptr;                 // 第一步：摘空原表
    while (p) {
        LNode *next = p->next;         // 第二步：保存未处理部分
        p->next = L->next;
        L->next = p;                   // 第三步：将 p 头插
        p = next;
    }
}
