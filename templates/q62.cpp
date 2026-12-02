void InsertionSort(int A[], int n) {
    for (int i = 1; i < n; ++i) {
        int temp = A[i], j = i - 1;    // 第一步：保存待插入值
        while (j >= 0 && A[j] > temp) {
            A[j + 1] = A[j];          // 第二步：比 temp 大的元素后移
            --j;
        }
        A[j + 1] = temp;              // 第三步：填入空位
    }
}
