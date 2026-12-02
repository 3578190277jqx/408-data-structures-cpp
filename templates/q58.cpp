int BinarySearch(const int A[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {              // 第一步：区间非空才继续
        int mid = low + (high - low) / 2;
        if (A[mid] == key) return mid;
        if (A[mid] < key) low = mid + 1;
        else high = mid - 1;          // 第二步：排除 mid，严格缩小区间
    }
    return -1;
}
