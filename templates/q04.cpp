const int MaxSize = 1000;
struct SqList { int data[MaxSize]; int length; };

void UniqueSorted(SqList &L) {
    if (L.length == 0) return;
    int k = 0;                         // 第一步：第一个元素必保留
    for (int i = 1; i < L.length; ++i) {
        if (L.data[i] != L.data[k]) {
            ++k;
            L.data[k] = L.data[i];      // 第二步：遇到新值才写入
        }
    }
    L.length = k + 1;                  // k 是下标，长度要加 1
}
