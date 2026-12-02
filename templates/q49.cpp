#include <cstdio>
const int MaxV = 100;
struct ArcNode { int adjvex; long long weight; ArcNode *next; };
struct ALGraph { int n; ArcNode *head[MaxV]; };

void BFSTraverse(const ALGraph &G) {
    bool visited[MaxV] = {};
    int Q[MaxV];
    for (int s = 0; s < G.n; ++s) {
        if (visited[s]) continue;
        int front = 0, rear = 0;
        visited[s] = true;
        Q[rear++] = s;
        while (front < rear) {
            int v = Q[front++];
            std::printf("%d ", v);     // 第一步：处理队头
            for (ArcNode *p = G.head[v]; p; p = p->next) {
                int w = p->adjvex;
                if (!visited[w]) {
                    visited[w] = true; // 第二步：立即标记，防止重复入队
                    Q[rear++] = w;
                }
            }
        }
    }
}
