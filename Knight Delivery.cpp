#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct coor{ll r; ll c;};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    coor s, f;
    ll x, y, n;
    cin >> n >> x >> y;
    s = {x, y};
    cin >> x >> y;
    f = {x, y};
    vector<vector<ll>> dist(n + 1, vector<ll> (n + 1, -1));
    vector<ll> dr = {1, 1, -1, -1, 2, 2, -2, -2};
    vector<ll> dc = {2, -2, 2, -2, 1, -1, 1, -1};
    queue<coor> q;
    dist[s.r][s.c] = 0;
    q.push(s);
    while (!q.empty())
    {
        coor top = q.front();
        q.pop();
        if (top.r == f.r && top.c == f.c)
        {
            cout << dist[f.r][f.c];
            return 0;
        }
        for (int i = 0; i < 8; i++)
        {
            ll nr = top.r + dr[i], nc = top.c + dc[i];
            if (nr > 0 && nr <= n && nc > 0 && nc <= n && dist[nr][nc] == -1)
            {
                dist[nr][nc] = dist[top.r][top.c] + 1;
                q.push({nr, nc});
            }
        }
    }
    cout << -1;
    return 0;
}