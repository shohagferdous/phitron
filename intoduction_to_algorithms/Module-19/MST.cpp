#include <bits/stdc++.h>
using namespace std;
int par[1005];
int group_size[1005];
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
    if (group_size[leder1] > group_size[leder2])
    {
        par[leder2] = leder1;
        group_size[leder1] += group_size[leder2];
    }
    else
    {
        par[leder1] = leder2;
        group_size[leder2] += group_size[leder1];
    }
}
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

bool cmp(Edge l, Edge r)
{
    return l.c < r.c;
}
int main()
{
    memset(par, -1, sizeof(par));
    memset(group_size, 1, sizeof(group_size));
    int n, e;
    cin >> n >> e;
    vector<Edge> edge_list;
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }
    sort(edge_list.begin(), edge_list.end(), cmp);
    int totalcost = 0;
    for (auto ed : edge_list)
    {
        int parA = find(ed.a);
        int parB = find(ed.b);
        if(parA != parB)
        {
            dsu_union(ed.a,ed.b);
            totalcost += ed.c;
        }
    }
    cout<<totalcost<<endl;
    return 0;
}