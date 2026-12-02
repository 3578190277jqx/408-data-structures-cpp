const int MaxV = 100;
const long long INF = (1LL << 60);
struct MGraph { int n; long long edge[MaxV][MaxV]; };

bool Prim(const MGraph &G, int start, long long &total, int parent[]) {
    total = 0;
    if (start < 0 || start >= G.n) return false;
    long long lowcost[MaxV];
    bool used[MaxV] = {};
    for (int v = 0; v < G.n; ++v) { lowcost[v] = INF; parent[v] = -1; }
    lowcost[start] = 0;
    for (int i = 0; i < G.n; ++i) {
        int k = -1;
        long long best = INF;
        for (int v = 0; v < G.n; ++v)
            if (!used[v] && lowcost[v] < best) {
                best = lowcost[v]; k = v;
            }
        if (k == -1) return false;     // 第一步：找不到连接边，图不连通
        used[k] = true;
        total += lowcost[k];
        for (int v = 0; v < G.n; ++v)
            if (!used[v] && G.edge[k][v] < lowcost[v]) {
                lowcost[v] = G.edge[k][v]; // 第二步：更新到树的最小边
                parent[v] = k;
            }
    }
    return true;                      // 除 start 外，(parent[v],v) 为树边
}
