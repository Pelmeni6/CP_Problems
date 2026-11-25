#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<pair<ll, ll>>> A(n + 1);
    vector<ll> parent(n + 1, 1e18), dist(n + 1, 1e18);
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    for (int i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        q.push({0, x});
        dist[x] = 0, parent[x] = x;
    }
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
        A[v].push_back({u, w});
    }
    while (!q.empty())
    {
        ll curr = q.top().first, x = q.top().second;
        q.pop();
        if (curr > dist[x]) continue;
        for (auto &&[to, w] : A[x])
        {
            if (curr + w < dist[to])
            {
                dist[to] = curr + w, parent[to] = parent[x];
                q.push({dist[to], to});
            }
            else if (curr + w == dist[to] && parent[x] < parent[to])
            {
                parent[to] = parent[x];
                q.push({dist[to], to});
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (dist[i] == 1e18) cout << -1 << ' ';
        else cout << dist[i] << ' ';
        if (parent[i] == 1e18) cout << -1 << '\n';
        else cout << parent[i] << '\n';
    }
    
    return 0;
}