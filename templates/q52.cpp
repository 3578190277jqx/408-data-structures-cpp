#include <cstdio>
const int MaxV = 100;
const long long INF = (1LL << 60);
struct MGraph { int n; long long edge[MaxV][MaxV]; };

bool Dijkstra(const MGraph &G, int s, long long dist[], int parent[]) {
    if (s < 0 || s >= G.n) return false;
    for (int i = 0; i < G.n; ++i)
        for (int j = 0; j < G.n; ++j)
            if (G.edge[i][j] < 0) return false;
    bool used[MaxV] = {};
    for (int i = 0; i < G.n; ++i) { dist[i] = INF; parent[i] = -1; }
    dist[s] = 0;
    for (int i = 0; i < G.n; ++i) {
        int k = -1;
        long long best = INF;
        for (int v = 0; v < G.n; ++v)
            if (!used[v] && dist[v] < best) { best = dist[v]; k = v; }
        if (k == -1) break;            // 剩余顶点全部不可达
        used[k] = true;                // 第一步：确定最近未确定顶点
        for (int v = 0; v < G.n; ++v) {
            if (!used[v] && G.edge[k][v] < INF &&
                dist[k] + G.edge[k][v] < dist[v]) {
                dist[v] = dist[k] + G.edge[k][v];
                parent[v] = k;        // 第二步：经 k 松弛其他顶点
            }
        }
    }
    return true;
}
bool PrintDijkstraPath(int target, int n,
                       const long long dist[], const int parent[]) {
    if (target < 0 || target >= n || dist[target] == INF) return false;
    int path[MaxV], count = 0;
    for (int v = target; v != -1; v = parent[v]) path[count++] = v;
    for (int i = count - 1; i >= 0; --i)
        std::printf("%d ", path[i]);   // 沿前驱收集后倒序输出
    return true;
}
