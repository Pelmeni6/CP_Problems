#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll dijkstra(ll n, ll s, const vector<vector<pair<ll, ll>>>& edge, 
    vector<ll>& A){
    ll ans = 1e18;
    vector<ll> cost(n + 1, 1e18);
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    for (auto &&[to, w] : edge[s])
    {
        if (A[s] + w < cost[to] && to != s)
        {
            cost[to] = A[s] + w;
            q.push({cost[to], to});
        }
    }
    
    while (!q.empty())
    {
        auto [curr, x] = q.top();
        q.pop();
        if (cost[x] != curr) continue;
        for (auto &&[to, w] : edge[x])
        {
            if (cost[to] > curr + w)
            {
                cost[to] = curr + w;
                q.push({cost[to], to});
            }
        }
    }
    return cost[s] - A[s];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 1e18;
    cin >> n >> m;
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    vector<vector<pair<ll, ll>>> edge(n + 1), in(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        edge[u].push_back({v, w + A[v]});
        in[v].push_back({u, w + A[u]});
    }
    for (int i = 1; i <= n; i++)
    {
        ll curr = dijkstra(n, i, edge, A);
        ans = min(ans, curr);
    }
    cout << ans;
    return 0;
}