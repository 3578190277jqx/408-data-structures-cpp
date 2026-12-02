const int MaxSize = 1000;
struct SqList { int data[MaxSize]; int length; };

void DeleteAllX(SqList &L, int x) {
    int k = 0;                         // k：已保留元素的数量
    for (int i = 0; i < L.length; ++i) {
        if (L.data[i] != x) {
            L.data[k] = L.data[i];      // 第一步：保留元素向前写
            ++k;
        }
    }
    L.length = k;                      // 第二步：统一更新长度
}
