const int MaxSize = 1000;
struct SqList {
    int data[MaxSize];
    int length;
};

void InitList(SqList &L) {
    L.length = 0;                       // 第一步：空表长度为 0
}
bool GetElem(const SqList &L, int i, int &x) {
    if (i < 1 || i > L.length) return false;
    x = L.data[i - 1];                  // 位序 i 对应下标 i-1
    return true;
}
bool ListInsert(SqList &L, int i, int x) {
    if (i < 1 || i > L.length + 1 || L.length == MaxSize)
        return false;
    // 第二步：从后往前搬，避免覆盖尚未移动的元素
    for (int j = L.length; j >= i; --j)
        L.data[j] = L.data[j - 1];
    L.data[i - 1] = x;                  // 第三步：放入新元素
    ++L.length;
    return true;
}
bool ListDelete(SqList &L, int i, int &x) {
    if (i < 1 || i > L.length) return false;
    x = L.data[i - 1];                  // 第一步：保存被删值
    for (int j = i; j < L.length; ++j)
        L.data[j - 1] = L.data[j];       // 第二步：后续元素向前移
    --L.length;
    return true;
}
