#include <bits/stdc++.h>
using namespace std;

char grid[1005][1005];
bool vis[1005][1005];
int n, m;


vector<pair<int,int>> d = {{-1,0}, {1,0}, {0,-1}, {0,1}};

bool valid(int x, int y) 
{
    return x >= 0 && x < n && y >= 0 && y < m;
}


int dfs(int x, int y)
{
    vis[x][y] = true;
    int count = 1; 

    for(int i=0; i<4; i++) 
    {
        int nx = x + d[i].first;
        int ny = y + d[i].second;
        if(valid(nx, ny) && !vis[nx][ny] && grid[nx][ny]=='.') 
        {
            count += dfs(nx, ny);
        }
    }
    return count;
}

int main() 
{
    cin >> n >> m;
    string s;
    for(int i=0;i<n;i++) 
    {
        cin >> s;
        for(int j=0;j<m;j++) 
        {
            grid[i][j] = s[j];
        }
    }

    memset(vis, false, sizeof(vis));
    vector<int> apartments;

    for(int i=0;i<n;i++) 
    {
        for(int j=0;j<m;j++) 
        {
            if(grid[i][j]=='.' && !vis[i][j]) 
            {
                int rooms = dfs(i,j);
                apartments.push_back(rooms);
            }
        }
    }

    if(apartments.empty()) 
    {
        cout << 0 << "\n";
    } else {
        sort(apartments.begin(), apartments.end());
        for(int i=0;i<apartments.size();i++) 
        {
            cout << apartments[i];
            if(i != apartments.size()-1) 
                cout << " ";
        }
        cout << "\n";
    }

    return 0;
}
