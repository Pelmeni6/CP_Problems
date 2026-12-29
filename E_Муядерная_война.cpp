#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m, mx = -1e18, ans = 0;
    cin >> n >> m;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    vector<ll> cost(n + 1), d(n + 1, 1e18);
    vector<vector<ll>> A(n + 1);
    for (int i = 1; i <= n; i++) {cin >> cost[i];mx = max(mx, cost[i]);}
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (cost[i] == mx)
        {
            d[i] = 0;
            q.push({0, i});
        }
    }
    while (!q.empty())
    {
        auto[curr, x] = q.top();
        q.pop();
        if (d[x] < curr) continue;
        for (auto &&to : A[x])
        {
            ll nd = max(d[x] + 1, mx - cost[to]);
            if (nd < d[to])
            {
                d[to] = nd;
                q.push({nd, to});
            }
        }
    }
    for (int i = 1; i <= n; i++) ans = max(ans, d[i]);
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}