#include <cstdio>
const int MaxV = 100;
struct ArcNode { int adjvex; long long weight; ArcNode *next; };
struct ALGraph { int n; ArcNode *head[MaxV]; };

bool CriticalPath(const ALGraph &G, long long ve[], long long vl[],
                  long long &duration) {
    int indegree[MaxV] = {}, topo[MaxV], stack[MaxV];
    int top = -1, count = 0;
    duration = 0;
    for (int v = 0; v < G.n; ++v) {
        ve[v] = 0;
        for (ArcNode *p = G.head[v]; p; p = p->next)
            ++indegree[p->adjvex];
    }
    for (int v = 0; v < G.n; ++v)
        if (indegree[v] == 0) stack[++top] = v;
    while (top != -1) {
        int v = stack[top--];
        topo[count++] = v;
        for (ArcNode *p = G.head[v]; p; p = p->next) {
            int w = p->adjvex;
            if (ve[v] + p->weight > ve[w])
                ve[w] = ve[v] + p->weight; // 第一步：正拓扑顺序求最早时间
            if (--indegree[w] == 0) stack[++top] = w;
        }
    }
    if (count != G.n) return false;
    for (int v = 0; v < G.n; ++v)
        if (ve[v] > duration) duration = ve[v];
    for (int v = 0; v < G.n; ++v) vl[v] = duration;
    for (int i = count - 1; i >= 0; --i) {
        int v = topo[i];
        for (ArcNode *p = G.head[v]; p; p = p->next)
            if (vl[p->adjvex] - p->weight < vl[v])
                vl[v] = vl[p->adjvex] - p->weight; // 第二步：逆拓扑求最迟时间
    }
    for (int v = 0; v < G.n; ++v)
        for (ArcNode *p = G.head[v]; p; p = p->next) {
            long long earliest = ve[v];
            long long latest = vl[p->adjvex] - p->weight;
            if (earliest == latest)
                std::printf("%d -> %d\n", v, p->adjvex); // 第三步：零时差即关键
        }
    return true;
}
