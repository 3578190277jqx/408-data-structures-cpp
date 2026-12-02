int LowerBound(const int A[], int n, int key) {
    int low = 0, high = n;
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (A[mid] >= key) high = mid; // 第一步：mid 可能是答案，保留
        else low = mid + 1;           // 第二步：排除过小元素
    }
    return low;
}
int UpperBound(const int A[], int n, int key) {
    int low = 0, high = n;
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (A[mid] > key) high = mid;  // 唯一关键变化：严格大于
        else low = mid + 1;
    }
    return low;
}
