#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, t;
    cin >> n >> m >> t;
    vector<vector<pair<ll, ll>>> A(n + 1);
    vector<ll> d(n + 1, 1e18);
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    for (int i = 1; i <= m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[v].push_back({u, w});
    }
    d[t] = 0;
    q.push({0, t});
    while (!q.empty())
    {
        auto[curr, x] = q.top();
        q.pop();
        if (d[x] < curr) continue;
        for (auto &&[to, w] : A[x])
        {
            if (d[to] > curr + w)
            {
                d[to] = curr + w;
                q.push({d[to], to});
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        if (d[i] == 1e18) d[i] = -1;
        cout << d[i] << ' ';
    }
    return 0;
}