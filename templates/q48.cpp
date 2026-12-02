#include <cstdio>
const int MaxV = 100;
struct ArcNode { int adjvex; long long weight; ArcNode *next; };
struct ALGraph { int n; ArcNode *head[MaxV]; };

void DFSPart(const ALGraph &G, int v, bool visited[]) {
    visited[v] = true;                 // 第一步：访问前先标记
    std::printf("%d ", v);
    for (ArcNode *p = G.head[v]; p; p = p->next)
        if (!visited[p->adjvex])
            DFSPart(G, p->adjvex, visited);
}
void DFSTraverse(const ALGraph &G) {
    bool visited[MaxV] = {};
    for (int v = 0; v < G.n; ++v)       // 第二步：逐个补足未访问起点
        if (!visited[v]) DFSPart(G, v, visited);
}
