void SelectionSort(int A[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j)
            if (A[j] < A[minIndex]) minIndex = j; // 第一步：找最小值位置
        if (minIndex != i) {
            int temp = A[i];
            A[i] = A[minIndex];
            A[minIndex] = temp;        // 第二步：放入当前最终位置
        }
    }
}
