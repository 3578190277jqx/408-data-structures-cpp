const int MaxSize = 1000;

bool EvalPostfix(const char expr[], long long &answer) {
    long long stack[MaxSize];
    int top = -1;
    for (int i = 0; expr[i] != '\0'; ++i) {
        char c = expr[i];
        if (c == ' ' || c == '\t' || c == '\n') continue;
        if (c >= '0' && c <= '9') {
            if (top == MaxSize - 1) return false;
            stack[++top] = c - '0';    // 第一步：数字入栈
        } else {
            if (c != '+' && c != '-' && c != '*' && c != '/')
                return false;
            if (top < 1) return false;
            long long b = stack[top--]; // 先弹出的是右操作数
            long long a = stack[top--];
            long long value;
            if (c == '+') value = a + b;
            else if (c == '-') value = a - b;
            else if (c == '*') value = a * b;
            else {
                if (b == 0) return false;
                value = a / b;
            }
            stack[++top] = value;      // 第二步：运算结果重新入栈
        }
    }
    if (top != 0) return false;        // 最终必须恰好剩一个值
    answer = stack[top];
    return true;
}
