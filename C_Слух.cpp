#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> adj;
vector<ll> cost;
vector<bool> used;

void dfs(ll v, ll& mn){
    used[v] = true;
    mn = min(mn, cost[v]);
    for (int u : adj[v]) {
        if (!used[u]) dfs(u, mn);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 0;
    cin >> n >> m;
    cost.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> cost[i];
    adj.resize(n + 1);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    used.assign(n + 1, false);
    for (int i = 1; i <= n; i++)
    {
        if (!used[i])
        {
            ll mn = cost[i];
            dfs(i, mn);
            ans += mn;
        }
    }
    cout << ans;
    return 0;
}