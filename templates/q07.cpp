bool Majority(const int A[], int n, int &answer) {
    if (n <= 0) return false;
    int candidate = 0, count = 0;
    for (int i = 0; i < n; ++i) {
        // 第一步：不同值相互抵消，留下候选
        if (count == 0) { candidate = A[i]; count = 1; }
        else if (A[i] == candidate) ++count;
        else --count;
    }
    count = 0;
    for (int i = 0; i < n; ++i)
        if (A[i] == candidate) ++count; // 第二步：验证真实频次
    if (count <= n / 2) return false;
    answer = candidate;
    return true;
}
