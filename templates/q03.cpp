const int MaxSize = 1000;
struct SqList { int data[MaxSize]; int length; };

bool DeleteRange(SqList &L, int s, int t) {
    if (s > t) return false;            // 第一步：检查区间合法性
    int k = 0;
    for (int i = 0; i < L.length; ++i) {
        // 第二步：只保留区间外的元素，次序不变
        if (L.data[i] < s || L.data[i] > t)
            L.data[k++] = L.data[i];
    }
    L.length = k;
    return true;
}
