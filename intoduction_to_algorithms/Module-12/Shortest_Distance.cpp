#include <bits/stdc++.h>
using namespace std;

int main() 
{

    int n, m;
    cin >> n >> m;

    vector<vector<long long int>> dist(n + 1, vector<long long int>(n + 1, LLONG_MAX / 4));

    for (int i = 1; i <= n; i++) 
    {
        dist[i][i] = 0;
    }

    for (int i = 0; i < m; i++) 
    {
        int u, v;
        long long int w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
    }

    
    for (int k = 1; k <= n; k++) 
    {
        for (int i = 1; i <= n; i++) 
        {
            for (int j = 1; j <= n; j++) 
            {
                if (dist[i][k] < LLONG_MAX / 4 && dist[k][j] < LLONG_MAX / 4)
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }

    int q;
    cin >> q;
    while (q--) 
    {
        int src, dest;
        cin >> src >> dest;
        if (dist[src][dest] >= LLONG_MAX / 4) cout << -1 << "\n";
        else cout << dist[src][dest] << "\n";
    }

    return 0;
}
