#include <bits/stdc++.h>
using namespace std;
int par[100005];
int group_size[100005];
int cmp, mx;
int find(int node)
{
    if (par[node] == -1)
        return node;
    int leder = find(par[node]);
    par[node] = leder;
    return leder;
}

void dsu_union(int node1, int node2)
{
    int leder1 = find(node1);
    int leder2 = find(node2);
    if(leder1 == leder2)
        return;
    if (group_size[leder1] > group_size[leder2])
    {
        par[leder2] = leder1;
        group_size[leder1] += group_size[leder2];
        mx = max(mx,group_size[leder1]);
    }
    else
    {
        par[leder1] = leder2;
        group_size[leder2] += group_size[leder1];
        mx = max(mx,group_size[leder2]);
    }
    cmp--;
}
int main()
{
    int n, e;
    cin >> n >> e;
    cmp = n;
    mx = 1;
    for (int i = 1; i <= n; i++)
    {
        par[i] = -1;
        group_size[i] = 1;
    }
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        dsu_union(a,b);
        cout<< cmp <<" " << mx <<endl;
    }

    return 0;
}
