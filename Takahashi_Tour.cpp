#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> adj;
vector<bool> visited;
vector<ll> path;

void dfs(ll curr, ll prev) {
    path.push_back(curr);
    for (int i : adj[curr]) {
        if (i != prev) {
            dfs(i, curr);
            path.push_back(curr);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n;
    cin >> n;
    adj.resize(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 1; i <= n; ++i) sort(adj[i].begin(), adj[i].end());
    dfs(1, -1);
    for (auto &&i : path) cout << i << ' ';
    return 0;
}