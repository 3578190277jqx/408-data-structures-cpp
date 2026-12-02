#include <cstdio>
const int MaxV = 100;
const long long INF = (1LL << 60);
struct MGraph { int n; long long edge[MaxV][MaxV]; };

bool Floyd(const MGraph &G, long long D[][MaxV], int next[][MaxV]) {
    for (int i = 0; i < G.n; ++i)
        for (int j = 0; j < G.n; ++j) {
            D[i][j] = G.edge[i][j];
            next[i][j] = (D[i][j] < INF ? j : -1);
        }
    // 第一步：k 必须在最外层，逐个开放允许经过的中间顶点
    for (int k = 0; k < G.n; ++k) {
        for (int i = 0; i < G.n; ++i)
            for (int j = 0; j < G.n; ++j) {
                if (D[i][k] == INF || D[k][j] == INF) continue;
                if (D[i][k] + D[k][j] < D[i][j]) {
                    D[i][j] = D[i][k] + D[k][j];
                    next[i][j] = next[i][k]; // 第二步：保存第一跳
                }
            }
        // 及早检测负环，发现后不再继续放大负距离
        for (int i = 0; i < G.n; ++i)
            if (D[i][i] < 0) return false;
    }
    return true;
}
bool PrintFloydPath(int s, int t, int n, const int next[][MaxV]) {
    if (s < 0 || s >= n || t < 0 || t >= n || next[s][t] == -1)
        return false;
    std::printf("%d ", s);
    while (s != t) {
        s = next[s][t];                // 沿第一跳不断前进
        std::printf("%d ", s);
    }
    return true;                      // 仅在 Floyd 返回 true 后调用
}
