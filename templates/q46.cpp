const int MaxLeaf = 100;
struct HTNode {
    long long weight;
    int parent, lchild, rchild;
};

bool BuildHuffman(const long long w[], int n, HTNode HT[]) {
    if (n < 1 || n > MaxLeaf) return false;
    int m = 2 * n - 1;                 // 调用者提供至少 2*n 个位置
    for (int i = 1; i <= m; ++i)
        HT[i] = HTNode{0, 0, 0, 0};
    for (int i = 1; i <= n; ++i) HT[i].weight = w[i - 1];
    for (int i = n + 1; i <= m; ++i) {
        int s1 = 0, s2 = 0;
        // 第一步：在尚无父结点的根中选最小、次小
        for (int j = 1; j < i; ++j) {
            if (HT[j].parent != 0) continue;
            if (s1 == 0 || HT[j].weight < HT[s1].weight) {
                s2 = s1;
                s1 = j;
            } else if (s2 == 0 || HT[j].weight < HT[s2].weight) {
                s2 = j;
            }
        }
        HT[s1].parent = HT[s2].parent = i;
        HT[i].lchild = s1;             // 第二步：新结点成为二者父亲
        HT[i].rchild = s2;
        HT[i].weight = HT[s1].weight + HT[s2].weight;
    }
    return true;                      // 根下标为 2*n-1
}
long long HuffmanWPL(const HTNode HT[], int n) {
    long long answer = 0;
    // 所有合并权值之和 = 每个叶子权值乘其深度之和
    for (int i = n + 1; i <= 2 * n - 1; ++i)
        answer += HT[i].weight;
    return answer;
}
