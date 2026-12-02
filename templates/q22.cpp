const int MaxSize = 1000;
struct SqStack { int data[MaxSize]; int top; };

void InitStack(SqStack &S) { S.top = -1; }
bool StackEmpty(const SqStack &S) { return S.top == -1; }
bool Push(SqStack &S, int x) {
    if (S.top == MaxSize - 1) return false;
    S.data[++S.top] = x;               // 第一步：移动 top，再写入
    return true;
}
bool Pop(SqStack &S, int &x) {
    if (StackEmpty(S)) return false;
    x = S.data[S.top--];               // 第一步：读栈顶，再退 top
    return true;
}
bool GetTop(const SqStack &S, int &x) {
    if (StackEmpty(S)) return false;
    x = S.data[S.top];                 // 只读，不修改 top
    return true;
}
