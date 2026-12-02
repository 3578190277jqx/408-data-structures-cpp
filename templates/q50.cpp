#include <cstdio>
const int MaxV = 100;
struct ArcNode { int adjvex; long long weight; ArcNode *next; };
struct ALGraph { int n; ArcNode *head[MaxV]; };

bool BFSShortest(const ALGraph &G, int s, int dist[], int parent[]) {
    if (s < 0 || s >= G.n) return false;
    for (int i = 0; i < G.n; ++i) dist[i] = parent[i] = -1;
    int Q[MaxV], front = 0, rear = 0;
    dist[s] = 0;
    Q[rear++] = s;
    while (front < rear) {
        int v = Q[front++];
        for (ArcNode *p = G.head[v]; p; p = p->next) {
            int w = p->adjvex;
            if (dist[w] == -1) {
                dist[w] = dist[v] + 1; // 第一步：首次发现即得到最短距离
                parent[w] = v;        // 第二步：记下路径前驱
                Q[rear++] = w;
            }
        }
    }
    return true;
}
bool PrintPath(int target, int n, const int dist[], const int parent[]) {
    if (target < 0 || target >= n || dist[target] == -1) return false;
    int path[MaxV], count = 0;
    for (int v = target; v != -1; v = parent[v])
        path[count++] = v;            // 第三步：沿前驱倒着收集
    for (int i = count - 1; i >= 0; --i)
        std::printf("%d ", path[i]);   // 再反向输出为源点到终点
    return true;
}
