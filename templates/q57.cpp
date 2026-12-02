int SequentialSearch(int A[], int n, int key) {
    A[0] = key;                       // 第一步：设置哨兵，保证一定停下
    int i = n;
    while (A[i] != key) --i;          // 第二步：从后向前比较
    return i;                         // i == 0 时实际数据中不存在 key
}
