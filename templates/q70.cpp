bool RadixSort(int A[], int n) {
    if (n < 0) return false;
    int maxValue = 0;
    for (int i = 0; i < n; ++i) {
        if (A[i] < 0) return false;    // 第一步：先验证，失败不改原数组
        if (A[i] > maxValue) maxValue = A[i];
    }
    if (n <= 1) return true;
    int *temp = new int[n];
    for (long long exp = 1; maxValue / exp > 0; exp *= 10) {
        int count[10] = {};
        for (int i = 0; i < n; ++i) ++count[(A[i] / exp) % 10];
        for (int digit = 1; digit < 10; ++digit)
            count[digit] += count[digit - 1]; // 第二步：求各桶累计末端
        for (int i = n - 1; i >= 0; --i) {
            int digit = (A[i] / exp) % 10;
            temp[--count[digit]] = A[i]; // 第三步：逆序分配，保证稳定
        }
        for (int i = 0; i < n; ++i) A[i] = temp[i];
    }
    delete[] temp;
    return true;
}
