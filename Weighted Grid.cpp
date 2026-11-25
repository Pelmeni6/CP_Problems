#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll dx[] = {0, 0, 1, -1};
ll dy[] = {1, -1, 0, 0};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1, vector<ll> (m + 1));
    vector<vector<ll>> d(n + 1, vector<ll> (m + 1, 1e18));
    priority_queue<tuple<ll, ll, ll>, vector<tuple<ll, ll, ll>>, greater<tuple<ll, ll, ll>>> q;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++) cin >> A[i][j];
    }
    d[1][1] = A[1][1];
    q.push({d[1][1], 1, 1});
    while (!q.empty())
    {
        ll x = get<2>(q.top()), y = get<1>(q.top()), curr = get<0>(q.top());
        q.pop();
        if (d[x][y] < curr) continue;
        for (int i = 0; i < 4; i++)
        {
            ll nx = x + dx[i], ny = y + dy[i];
            if (nx < 1 || nx > n || ny < 1 || ny > m) continue;
            if (curr + A[nx][ny] < d[nx][ny])
            {
                d[nx][ny] = curr + A[nx][ny];
                q.push({d[nx][ny], ny, nx});
            }
        }
    }
    cout << d[n][m];
    return 0;
}