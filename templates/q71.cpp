int BF(const char text[], const char pattern[]) {
    int n = 0, m = 0;
    while (text[n]) ++n;
    while (pattern[m]) ++m;
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (text[i] == pattern[j]) { ++i; ++j; }
        else {
            i = i - j + 1;            // 第一步：主串改从下一起点开始
            j = 0;                    // 第二步：模式串回到开头
        }
    }
    return j == m ? i - m : -1;
}
