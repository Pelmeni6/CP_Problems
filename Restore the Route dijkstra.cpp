#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, s, t;
    cin >> n >> m >> s >> t;
    vector<vector<pair<ll, ll>>> A(n + 1);
    vector<ll> dist(n + 1, 1e18), parent(n + 1, -1), ans;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
        A[v].push_back({u, w});
    }
    dist[s] = 0;
    q.push({0, s});
    while (!q.empty())
    {
        ll curr = q.top().first, x = q.top().second;
        q.pop();
        if (curr != dist[x]) continue;
        for (auto &&[to, w] : A[x])
        {
            if (dist[to] > curr + w)
            {
                dist[to] = curr + w, parent[to] = x;
                q.push({dist[to], to});
            }
        }
    }
    if (dist[t] == 1e18) {cout << -1; return 0;}
    ll x = t;
    while (x != -1)
    {
        ans.push_back(x);
        x = parent[x];
    }
    cout << dist[t] << '\n' << ans.size() << '\n';
    for (int i = ans.size() - 1; i >= 0; i--) cout << ans[i] << ' ';
    return 0;
}