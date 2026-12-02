int FirstMissingPositive(const int A[], int n) {
    bool *seen = new bool[n + 1]();     // 第一步：全部初始化为 false
    for (int i = 0; i < n; ++i)
        if (A[i] >= 1 && A[i] <= n)
            seen[A[i]] = true;
    int answer = 1;
    while (answer <= n && seen[answer])
        ++answer;                      // 第二步：从最小正数开始寻找
    delete[] seen;                     // 第三步：释放标记数组
    return answer;
}
