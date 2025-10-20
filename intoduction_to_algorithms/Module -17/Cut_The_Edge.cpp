#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> strength;
set<pair<int,int>> cutEdges;

void dfs(int node, int parent, int depth) {
    strength[node] = 2 * depth;
    for (int child : adj[node]) {
        if (child != parent && cutEdges.find({node, child}) == cutEdges.end()) {
            dfs(child, node, depth + 1);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    adj.assign(n + 1, vector<int>());
    strength.assign(n + 1, 0);

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        int u, v;
        cin >> u >> v;
        cutEdges.insert({u, v});
        cutEdges.insert({v, u}); // undirected
    }

    vector<bool> visited(n + 1, false);
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            dfs(i, 0, 0);
            // mark all nodes in this component as visited
            function<void(int,int)> mark = [&](int node,int par){
                visited[node] = true;
                for(int child : adj[node]){
                    if(child != par && !visited[child] && cutEdges.find({node,child})==cutEdges.end())
                        mark(child,node);
                }
            };
            mark(i,0);
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << strength[i] << " ";
    }
    cout << "\n";

    return 0;
}
