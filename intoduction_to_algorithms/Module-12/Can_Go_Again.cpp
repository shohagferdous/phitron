#include <bits/stdc++.h>
using namespace std;

class Edge 
{
public:
    int a, b, c;
    Edge(int a, int b, int c) 
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

int n, e;
vector<Edge> edge_list;
long long  int dis[1005];   

bool bellman_ford(int src) 
{
    for (int i = 1; i <= n; i++) 
    {
        dis[i] = LLONG_MAX;
    }
    dis[src] = 0;

    
    for (int i = 1; i <= n - 1; i++) 
    {
        for (auto ed : edge_list) 
        {
            if (dis[ed.a] != LLONG_MAX && dis[ed.a] + ed.c < dis[ed.b]) 
            {
                dis[ed.b] = dis[ed.a] + ed.c;
            }
        }
    }

    
    for (auto ed : edge_list) 
    {
        if (dis[ed.a] != LLONG_MAX && dis[ed.a] + ed.c < dis[ed.b]) 
        {
            return false; 
        }
    }
    return true;
}

int main() 
{
  
    cin >> n >> e;
    for (int i = 0; i < e; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }

    int src;
    cin >> src;

    int q;
    cin >> q;
    int queries[1005];
    for (int i = 0; i < q; i++) 
    {
        cin >> queries[i];
    }

    
    if (!bellman_ford(src)) 
    {
        cout << "Negative Cycle Detected\n";
        return 0;
    }

    
    for (int i = 0; i < q; i++) 
    {
        int d = queries[i];
        if (dis[d] == LLONG_MAX) cout << "Not Possible\n";
        else cout << dis[d] << "\n";
    }

    return 0;
}
