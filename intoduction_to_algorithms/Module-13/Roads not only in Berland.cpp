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
    if(leder1 == leder2)
        return;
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
int main()
{
    int n;
    cin >> n ;

    for (int i = 1; i <= n; i++)
    {
        par[i] = -1;
        group_size[i] = 1;
    }
    vector<pair<int,int>> rmv;
    vector<pair<int,int>> create;
    for (int i = 0; i <n-1; i++)
    {
        int a,b;
        cin>> a >> b;
        int lederA = find(a);
        int lederB = find(b);
        if(lederA == lederB)
             rmv.push_back({a,b});
        else
           dsu_union(a,b);
    }
    for (int i = 2; i <=n; i++)
    {
        int leder1 = find(1);
        int leder2 = find(i);
        if(leder1 != leder2)
        {
           create.push_back({1,i});
           dsu_union(1,i);
        }
    }
    cout<< rmv.size() <<endl;
    for(int i=0; i<rmv.size(); i++)
       cout<< rmv[i].first <<" " << rmv[i].second<<" "<<create[i].first<<" "<<create[i].second<<endl;
    return 0;
}
