void Reverse(int A[], int left, int right) {
    while (left < right) {
        int temp = A[left];             // 第一步：交换两端
        A[left] = A[right];
        A[right] = temp;
        ++left;                        // 第二步：向中间收缩
        --right;
    }
}
bool LeftRotate(int A[], int n, int p) {
    if (n < 0 || p < 0) return false;
    if (n == 0) return true;
    p %= n;
    // 将 XY 变为 YX：先各自逆置，再整体逆置
    Reverse(A, 0, p - 1);
    Reverse(A, p, n - 1);
    Reverse(A, 0, n - 1);
    return true;
}
