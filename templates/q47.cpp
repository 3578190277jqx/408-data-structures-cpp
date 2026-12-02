const int MaxV = 100;
const long long INF = (1LL << 60);
struct MGraph { int n; long long edge[MaxV][MaxV]; };
struct ArcNode { int adjvex; long long weight; ArcNode *next; };
struct ALGraph { int n; ArcNode *head[MaxV]; };

bool InitMatrix(MGraph &G, int n) {
    if (n < 0 || n > MaxV) return false;
    G.n = n;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            G.edge[i][j] = (i == j ? 0 : INF);
    return true;
}
bool AddMatrixEdge(MGraph &G, int u, int v, long long w, bool directed) {
    if (u < 0 || u >= G.n || v < 0 || v >= G.n || u == v)
        return false;
    G.edge[u][v] = w;                  // 第一步：存正向边
    if (!directed) G.edge[v][u] = w;    // 第二步：无向图还要存反向
    return true;
}
bool InitListGraph(ALGraph &G, int n) {
    if (n < 0 || n > MaxV) return false;
    G.n = n;
    for (int i = 0; i < n; ++i) G.head[i] = nullptr;
    return true;
}
bool AddListEdge(ALGraph &G, int u, int v, long long w, bool directed) {
    if (u < 0 || u >= G.n || v < 0 || v >= G.n || u == v)
        return false;
    G.head[u] = new ArcNode{v, w, G.head[u]}; // 头插会反转输入邻接顺序
    if (!directed)
        G.head[v] = new ArcNode{u, w, G.head[v]};
    return true;
}
void DestroyGraph(ALGraph &G) {
    for (int i = 0; i < G.n; ++i) {
        ArcNode *p = G.head[i];
        while (p) {
            ArcNode *next = p->next;
            delete p;
            p = next;
        }
        G.head[i] = nullptr;
    }
    G.n = 0;
}
