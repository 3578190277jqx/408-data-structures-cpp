void BuildNext(const char pattern[], int m, int next[]) {
    int i = 0, j = -1;
    next[0] = -1;
    while (i < m) {
        if (j == -1 || pattern[i] == pattern[j]) {
            ++i;
            ++j;
            next[i] = j;              // 第一步：相等则扩展公共前后缀
        } else {
            j = next[j];              // 第二步：不等则沿已有 next 回退
        }
    }
}
int KMP(const char text[], const char pattern[]) {
    int n = 0, m = 0;
    while (text[n]) ++n;
    while (pattern[m]) ++m;
    if (m == 0) return 0;
    int *next = new int[m + 1];
    BuildNext(pattern, m, next);
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (j == -1 || text[i] == pattern[j]) { ++i; ++j; }
        else j = next[j];             // 第三步：主串 i 不回退
    }
    int answer = (j == m ? i - m : -1);
    delete[] next;
    return answer;
}
