int Partition(int A[], int low, int high) {
    int pivot = A[low];                // 第一步：保存枢轴，空出第一个坑
    while (low < high) {
        while (low < high && A[high] >= pivot) --high;
        A[low] = A[high];              // 第二步：右侧较小值填左坑
        while (low < high && A[low] <= pivot) ++low;
        A[high] = A[low];              // 第三步：左侧较大值填右坑
    }
    A[low] = pivot;                    // 第四步：枢轴归位
    return low;
}
void QuickSortPart(int A[], int low, int high) {
    if (low >= high) return;
    int p = Partition(A, low, high);
    QuickSortPart(A, low, p - 1);
    QuickSortPart(A, p + 1, high);
}
void QuickSort(int A[], int n) {
    QuickSortPart(A, 0, n - 1);
}
