#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<long long>> weight(n, vector<long long>(n));
    vector<vector<int>> edge(n, vector<int>(n, 0));
    while (m--) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        --u;
        --v;
        weight[u][v] = weight[v][u] = w;
        edge[u][v] = edge[v][u] = 1;
    }
    const long long inf = 4000000000000000000LL;
    vector<int> used(n, 0), parent(n, -1);
    vector<long long> distance(n, inf);
    distance[0] = 0;
    long long cost = 0;
    for (int step = 0; step < n; ++step) {
        int u = -1;
        for (int i = 0; i < n; ++i)
            if (!used[i] && (u == -1 || distance[i] < distance[u])) u = i;
        if (u == -1 || distance[u] == inf) {
            cout << "No spanning tree\n";
            return 0;
        }
        used[u] = 1;
        cost += distance[u];
        for (int v = 0; v < n; ++v)
            if (!used[v] && edge[u][v] && weight[u][v] < distance[v])
                distance[v] = weight[u][v], parent[v] = u;
    }
    cout << "cost=" << cost << '\n';
    for (int i = 1; i < n; ++i)
        cout << parent[i] + 1 << ' ' << i + 1 << ' ' << distance[i] << '\n';
}
