#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll dx[4] = {-1, 1, 0, 0};
ll dy[4] = {0, 0, -1, 1};
char dir[4] = {'U', 'D', 'L', 'R'};

struct point {ll x; ll y;};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<string> A(n + 1);
    vector<vector<ll>> dist(n + 1, vector<ll>(m + 1, 1e18));
    vector<vector<bool>> used(n + 1, vector<bool>(m + 1));
    deque<point> dq;
    for (int i = 1; i <= n; i++) cin >> A[i];
    dq.push_front({1, 1});
    dist[1][1] = 0;
    while (!dq.empty())
    {
        point x = dq.front();
        dq.pop_front();
        if (used[x.x][x.y]) continue;
        used[x.x][x.y] = true;
        for (int i = 0; i < 4; i++)
        {
            ll nx = x.x + dx[i], ny = x.y + dy[i], w = 0;
            if (dir[i] != A[x.x][x.y - 1]) w = 1;
            if (nx <= n && nx > 0 && ny <= m && ny > 0 && dist[nx][ny] > dist[x.x][x.y] + w)
            {
                dist[nx][ny] = dist[x.x][x.y] + w;
                if (w == 0) dq.push_front({nx, ny});
                else dq.push_back({nx, ny});
            }
        }
    }
    cout << dist[n][m];
    return 0;
}