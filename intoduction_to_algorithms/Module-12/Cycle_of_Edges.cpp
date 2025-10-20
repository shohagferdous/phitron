#include <bits/stdc++.h>
using namespace std;

int parent[1005];
int group_size[1005];

int find_leader(int node) 
{
    if(parent[node] == -1) return node;
    return parent[node] = find_leader(parent[node]);
}

bool dsu_union(int u, int v) 
{
    int leaderU = find_leader(u);
    int leaderV = find_leader(v);

    if(leaderU == leaderV) 
        return false; 

   
    if(group_size[leaderU] < group_size[leaderV]) 
    {
        parent[leaderU] = leaderV;
        group_size[leaderV] += group_size[leaderU];
    } 
    else 
    {
        parent[leaderV] = leaderU;
        group_size[leaderU] += group_size[leaderV];
    }

    return true;
}

int main() 
{
    memset(parent, -1, sizeof(parent));
    memset(group_size, 1, sizeof(group_size));

    int n, e;
    cin >> n >> e;

    int cycle_edges = 0;
    for(int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        if(!dsu_union(a,b)) 
           cycle_edges++;
    }

    cout << cycle_edges << endl;

    return 0;
}
