#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> maze;
int sx, sy, dx, dy;

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int x, int y)
{
    return x >= 0 && x < n && y >= 0 && y < m && (maze[x][y] == '.' || maze[x][y] == 'D');
}

int main()
{
    cin >> n >> m;

    for (int i = 0; i < n; i++)
    {
        string row;
        cin >> row;
        maze.push_back(row);
        for (int j = 0; j < m; j++)
        {
            if (row[j] == 'R')
            {
                sx = i;
                sy = j;
            }
            if (row[j] == 'D')
            {
                dx = i;
                dy = j;
            }
        }
    }

    vector<vector<pair<int, int>>> parent(n, vector<pair<int, int>>(m, make_pair(-1, -1)));
    queue<pair<int, int>> q;
    q.push(make_pair(sx, sy));
    bool found = false;

    while (!q.empty() && !found)
    {
        pair<int, int> cur = q.front();
        q.pop();
        int x = cur.first;
        int y = cur.second;

        for (int i = 0; i < d.size(); i++)
        {
            int nx = x + d[i].first;
            int ny = y + d[i].second;

            if (valid(nx, ny) && parent[nx][ny].first == -1)
            {
                parent[nx][ny] = make_pair(x, y);
                if (maze[nx][ny] == 'D')
                {
                    found = true;
                    break;
                }
                q.push(make_pair(nx, ny));
            }
        }
    }

    if (parent[dx][dy].first != -1)
    {
        int x = dx, y = dy;
        while (!(x == sx && y == sy))
        {
            if (maze[x][y] != 'D')
                maze[x][y] = 'X';
            pair<int, int> p = parent[x][y];
            x = p.first;
            y = p.second;
        }
    }

    for (int i = 0; i < n; i++)
        cout << maze[i] << "\n";

    return 0;
}
