#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct struc
{
    ll x;
    ll y;
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    struc s, f;
    cin >> n >> m;
    vector<string> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        for (int j = 0; j < m; j++)
        {
            if (A[i][j] == 'F') f = {i, j};
            else if (A[i][j] == 'S') s = {i, j};
        }
    }
    vector<vector<bool>> safe(n, vector<bool> (m, true));
    for (int i = 0; i < n; i++)
    {
        bool dang = false;
        for (int j = 0; j < m; j++)
        {
            if (A[i][j] == 'G') dang = true, safe[i][j] = false;
            else if (A[i][j] == '#') dang = false, safe[i][j] = false;
            else if (dang) safe[i][j] = false;
        }
    }
    for (int i = 0; i < n; i++)
    {
        bool dang = false;
        for (int j = m - 1; j >= 0; j--)
        {
            if (A[i][j] == 'G') dang = true, safe[i][j] = false;
            else if (A[i][j] == '#') dang = false, safe[i][j] = false;
            else if (dang) safe[i][j] = false;
        }
    }
    for (int j = 0; j < m; j++)
    {
        bool dang = false;
        for (int i = 0; i < n; i++)
        {
            if (A[i][j] == 'G') dang = true, safe[i][j] = false;
            else if (A[i][j] == '#') dang = false, safe[i][j] = false;
            else if (dang) safe[i][j] = false;
        }
    }
    for (int j = 0; j < m; j++)
    {
        bool dang = false;
        for (int i = n - 1; i >= 0; i--)
        {
            if (A[i][j] == 'G') dang = true, safe[i][j] = false;
            else if (A[i][j] == '#') dang = false, safe[i][j] = false;
            else if (dang) safe[i][j] = false;
        }
    }
    vector<ll> dx = {0, 0, -1, 1}, dy = {-1, 1, 0, 0};
    vector<vector<ll>> dist(n, vector<ll> (m, -1));
    queue<struc> q;
    dist[s.x][s.y] = 0;
    safe[s.x][s.y] = false;
    q.push(s);
    while (!q.empty())
    {
        struc x = q.front();
        q.pop();
        if (x.x == f.x && x.y == f.y)
        {
            cout << dist[x.x][x.y];
            return 0;
        }
        for (int i = 0; i < 4; i++)
        {
            ll nx = dx[i] + x.x, ny = dy[i] + x.y;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && safe[nx][ny])
            {
                dist[nx][ny] = dist[x.x][x.y] + 1;
                safe[nx][ny] = false;
                q.push({nx, ny});
            }   
        }
    }
    cout << -1;
    return 0;
}