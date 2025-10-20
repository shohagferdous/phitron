#include <bits/stdc++.h>
using namespace std;

int n, m;
char grid[1005][1005];
bool vis[1005][1005];


vector<pair<int,int>> d = {{-1,0}, {1,0}, {0,-1}, {0,1}};

bool valid(int x, int y) 
{
    return x >= 0 && x < n && y >= 0 && y < m;
}

bool bfs(int sx, int sy) 
{
    queue<pair<int,int>> q;
    q.push(make_pair(sx, sy));
    vis[sx][sy] = true;

    while(!q.empty()) 
    {
        pair<int,int> p = q.front();
        q.pop();
        int x = p.first;
        int y = p.second;

        for(int i=0; i<4; i++) 
        {
            int nx = x + d[i].first;
            int ny = y + d[i].second;

            if(valid(nx, ny) && !vis[nx][ny] && grid[nx][ny] != '#') 
            {
                if(grid[nx][ny] == 'B') 
                     return true;
                vis[nx][ny] = true;
                q.push(make_pair(nx, ny));
            }
        }
    }
    return false;
}

int main() {
    cin >> n >> m;
    string s;
    for(int i=0; i<n; i++) 
    {
        cin >> s;
        for(int j=0; j<m; j++)
            grid[i][j] = s[j];
    }

    int sx=-1, sy=-1;
    for(int i=0; i<n; i++) 
    {
        for(int j=0; j<m; j++) 
        {
            if(grid[i][j]=='A') 
              { sx=i; sy=j; break; }
        }
        if(sx!=-1) 
           break;
    }

    memset(vis, false, sizeof(vis));
    cout << (bfs(sx, sy) ? "YES\n" : "NO\n");

    return 0;
}
