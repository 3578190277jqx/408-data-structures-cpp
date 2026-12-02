const int MaxSize = 1000;
struct TwoStackQueue {
    int in[MaxSize], out[MaxSize];
    int inTop, outTop;
};

void InitQueue(TwoStackQueue &Q) { Q.inTop = Q.outTop = -1; }
bool EnQueue(TwoStackQueue &Q, int x) {
    if (Q.inTop == MaxSize - 1) return false;
    Q.in[++Q.inTop] = x;               // 第一步：入队只进入输入栈
    return true;
}
bool DeQueue(TwoStackQueue &Q, int &x) {
    if (Q.outTop == -1) {
        while (Q.inTop != -1)          // 第二步：必要时整体翻转顺序
            Q.out[++Q.outTop] = Q.in[Q.inTop--];
    }
    if (Q.outTop == -1) return false;
    x = Q.out[Q.outTop--];             // 第三步：从输出栈弹出队头
    return true;
}
