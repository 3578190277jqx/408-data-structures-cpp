struct StackNode { int data; StackNode *next; };
typedef StackNode *LinkStack;

void InitStack(LinkStack &S) { S = nullptr; }
void Push(LinkStack &S, int x) {
    S = new StackNode{x, S};           // 第一步：新结点直接头插
}
bool Pop(LinkStack &S, int &x) {
    if (!S) return false;
    StackNode *p = S;
    x = p->data;
    S = p->next;                      // 第二步：先更新栈顶再释放
    delete p;
    return true;
}
bool GetTop(LinkStack S, int &x) {
    if (!S) return false;
    x = S->data;
    return true;
}
void DestroyStack(LinkStack &S) {
    while (S) {
        StackNode *p = S;
        S = S->next;
        delete p;
    }
}
