const int MaxV = 100;
struct Edge { int u, v; long long w; };
struct DSU { int parent[MaxV], size[MaxV]; };

void InitDSU(DSU &D, int n) {
    for (int i = 0; i < n; ++i) { D.parent[i] = i; D.size[i] = 1; }
}
int Find(DSU &D, int x) {
    if (D.parent[x] != x)
        D.parent[x] = Find(D, D.parent[x]); // 第一步：路径压缩
    return D.parent[x];
}
bool Unite(DSU &D, int a, int b) {
    a = Find(D, a); b = Find(D, b);
    if (a == b) return false;
    if (D.size[a] < D.size[b]) { int t = a; a = b; b = t; }
    D.parent[b] = a;                   // 第二步：小集合并入大集合
    D.size[a] += D.size[b];
    return true;
}
void SortEdges(Edge A[], Edge temp[], int l, int r) {
    if (l >= r) return;
    int mid = l + (r - l) / 2;
    SortEdges(A, temp, l, mid);
    SortEdges(A, temp, mid + 1, r);
    int i = l, j = mid + 1, k = l;
    while (i <= mid && j <= r) {
        if (A[i].w <= A[j].w) temp[k++] = A[i++];
        else temp[k++] = A[j++];
    }
    while (i <= mid) temp[k++] = A[i++];
    while (j <= r) temp[k++] = A[j++];
    for (int p = l; p <= r; ++p) A[p] = temp[p];
}
bool Kruskal(Edge edges[], int m, int n,
             Edge chosen[], int &count, long long &total) {
    count = 0; total = 0;
    if (n < 1 || n > MaxV || m < 0) return false;
    DSU D;
    InitDSU(D, n);
    Edge *temp = new Edge[m];
    SortEdges(edges, temp, 0, m - 1);
    delete[] temp;
    for (int i = 0; i < m && count < n - 1; ++i) {
        if (Unite(D, edges[i].u, edges[i].v)) {
            chosen[count++] = edges[i]; // 第三步：只选不会形成环的边
            total += edges[i].w;
        }
    }
    return count == n - 1;
}
