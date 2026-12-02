void MergePart(int A[], int temp[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = low;
    while (i <= mid && j <= high) {
        if (A[i] <= A[j]) temp[k++] = A[i++];
        else temp[k++] = A[j++];       // 第一步：从两段中取较小者
    }
    while (i <= mid) temp[k++] = A[i++];
    while (j <= high) temp[k++] = A[j++];
    for (int p = low; p <= high; ++p) A[p] = temp[p];
}
void MergeSortPart(int A[], int temp[], int low, int high) {
    if (low >= high) return;
    int mid = low + (high - low) / 2;
    MergeSortPart(A, temp, low, mid);
    MergeSortPart(A, temp, mid + 1, high); // 第二步：先排好左右两半
    MergePart(A, temp, low, mid, high);
}
void MergeSort(int A[], int n) {
    if (n <= 1) return;
    int *temp = new int[n];
    MergeSortPart(A, temp, 0, n - 1);
    delete[] temp;
}
