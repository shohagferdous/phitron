#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];

int main()
{
    int n, e;
    cin >> n >> e;

    while (e--)
    {
        int u, v;
        cin >> u >> v;
        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
    }

    int q;
    cin >> q;
    while (q--)
    {
        int node;
        cin >> node;

        if (adj_list[node].empty())
        {
            cout << -1 << "\n";
        }
        else
        {

            sort(adj_list[node].begin(), adj_list[node].end());

            reverse(adj_list[node].begin(), adj_list[node].end());

            for (int x : adj_list[node])
            {
                cout << x << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
