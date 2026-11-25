#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> adj;
vector<ll> path;
vector<bool> used;

bool dfs(ll x, ll y) {
    used[x] = true;
    path.push_back(x);
    if (x == y) {
        return true;
    }
    for (auto &&i : adj[x])
    {
        if (!used[i])
        {
            if (dfs(i, y)) return true;
        }   
    }
    path.pop_back();
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, x, y;
    cin >> n >> x >> y;
    adj.resize(n + 1);
    used.resize(n + 1, false);
    for (int i = 0; i < n - 1; ++i) {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(x, y);
    for (int i = 0; i < path.size(); ++i) cout << path[i] << ' ';
    return 0;
}