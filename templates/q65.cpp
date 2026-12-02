void BubbleSort(int A[], int n) {
    for (int end = n - 1; end > 0; --end) {
        bool changed = false;
        for (int j = 0; j < end; ++j) {
            if (A[j] > A[j + 1]) {
                int temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;       // 第一步：交换相邻逆序对
                changed = true;
            }
        }
        if (!changed) break;          // 第二步：本趟无交换则已经有序
    }
}
