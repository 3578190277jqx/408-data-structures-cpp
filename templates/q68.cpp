void SiftDown(int A[], int root, int n) {
    int temp = A[root];
    while (root < n / 2) {             // 第一步：仅当有左孩子才继续
        int child = 2 * root + 1;
        if (child + 1 < n && A[child + 1] > A[child]) ++child;
        if (temp >= A[child]) break;
        A[root] = A[child];            // 第二步：较大的孩子上移
        root = child;
    }
    A[root] = temp;                    // 第三步：把原根放入最终空位
}
void HeapSort(int A[], int n) {
    for (int i = n / 2 - 1; i >= 0; --i) SiftDown(A, i, n);
    for (int end = n - 1; end > 0; --end) {
        int temp = A[0];
        A[0] = A[end];
        A[end] = temp;                 // 堆顶最大值送到末端
        SiftDown(A, 0, end);           // end 是剩余堆的元素个数
    }
}
