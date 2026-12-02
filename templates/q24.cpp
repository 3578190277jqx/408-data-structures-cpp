const int MaxSize = 1000;

bool BracketMatch(const char str[]) {
    char stack[MaxSize];
    int top = -1;
    for (int i = 0; str[i] != '\0'; ++i) {
        char c = str[i];
        if (c == '(' || c == '[' || c == '{') {
            if (top == MaxSize - 1) return false;
            stack[++top] = c;          // 第一步：左括号入栈
        } else if (c == ')' || c == ']' || c == '}') {
            if (top == -1) return false;
            char left = stack[top--]; // 第二步：右括号匹配栈顶
            if ((c == ')' && left != '(') ||
                (c == ']' && left != '[') ||
                (c == '}' && left != '{')) return false;
        }
    }
    return top == -1;                  // 第三步：不能残留左括号
}
