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

void dfs(int x, int y) 
{
    vis[x][y] = true;
    for(int i = 0; i < 4; i++) 
    {
        int nx = x + d[i].first;
        int ny = y + d[i].second;
        if(valid(nx, ny) && !vis[nx][ny] && grid[nx][ny] == '.') 
        {
            dfs(nx, ny);
        }
    }
}

int main() 
{
    cin >> n >> m;
    string s;
    for(int i = 0; i < n; i++) 
    {
        cin >> s;
        for(int j = 0; j < m; j++)
         {
            grid[i][j] = s[j];
        }
    }

    memset(vis, false, sizeof(vis));
    int cnt = 0;

    for(int i = 0; i < n; i++) 
    {
        for(int j = 0; j < m; j++) 
        {
            if(grid[i][j] == '.' && !vis[i][j]) 
            {
                dfs(i, j);
                cnt++;
            }
        }
    }

    cout << cnt << "\n";
    return 0;
}
