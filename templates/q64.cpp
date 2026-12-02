void ShellSort(int A[], int n) {
    for (int gap = n / 2; gap >= 1; gap /= 2) {
        // 第一步：以 gap 为间隔，对各组做插入排序
        for (int i = gap; i < n; ++i) {
            int temp = A[i], j = i - gap;
            while (j >= 0 && A[j] > temp) {
                A[j + gap] = A[j];
                j -= gap;
            }
            A[j + gap] = temp;
        }
    }
}
