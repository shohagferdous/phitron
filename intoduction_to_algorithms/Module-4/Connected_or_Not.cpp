#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];

int main()
{

    int n, e;
    cin >> n >> e;

    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b); 
    }

    int q;
    cin >> q;
    while (q--)
    {
        int src, dest;
        cin >> src >> dest;

        bool found = false;

        
        if (src == dest)
        {
            found = true;
        }
        else
        {
            for (int child : adj_list[src])
            {
                if (child == dest)
                {
                    found = true;
                    break;
                }
            }
        }

        if (found)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
