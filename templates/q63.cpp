void BinaryInsertionSort(int A[], int n) {
    for (int i = 1; i < n; ++i) {
        int temp = A[i], low = 0, high = i;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (A[mid] > temp) high = mid;
            else low = mid + 1;       // 第一步：找第一个严格大于 temp 的位置
        }
        for (int j = i; j > low; --j) A[j] = A[j - 1];
        A[low] = temp;                 // 第二步：后移并插入
    }
}
