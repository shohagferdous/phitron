#include<bits/stdc++.h>
using namespace std;
int par[1005];
int group_size[1005];
int find(int node)
{
    if(par[node] == -1)
       return node;
    int leder = find(par[node]);
    par[node] = leder;   
    return leder;
}

void dsu_union(int node1,int node2)
{
    int leder1 = find(node1);
    int leder2 = find(node2);
    if(group_size[leder1] > group_size[leder2])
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

    memset(par,-1,sizeof(par));
    memset(group_size,1,sizeof(group_size));
    dsu_union(1,2);
    
    for(int i = 0; i<6; i++)
         cout<< i << " ->" <<par[i] << endl;
    return 0;
}
