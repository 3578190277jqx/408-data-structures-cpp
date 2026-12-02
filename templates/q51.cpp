const int MaxV = 100;
struct ArcNode { int adjvex; long long weight; ArcNode *next; };
struct ALGraph { int n; ArcNode *head[MaxV]; };

bool TopologicalSort(const ALGraph &G, int topo[], int &count) {
    int indegree[MaxV] = {};
    for (int v = 0; v < G.n; ++v)
        for (ArcNode *p = G.head[v]; p; p = p->next)
            ++indegree[p->adjvex];     // 第一步：统计各点入度
    int stack[MaxV], top = -1;
    for (int v = 0; v < G.n; ++v)
        if (indegree[v] == 0) stack[++top] = v;
    count = 0;
    while (top != -1) {
        int v = stack[top--];
        topo[count++] = v;             // 第二步：输出一个无前驱顶点
        for (ArcNode *p = G.head[v]; p; p = p->next)
            if (--indegree[p->adjvex] == 0)
                stack[++top] = p->adjvex; // 第三步：删除它的所有出边
    }
    return count == G.n;
}
