#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void dfs(ll u, const vector<vector<ll>>& adj, const vector<ll>& A, vector<bool>& visited, ll& curr) {
    visited[u] = true;
    curr += A[u];
    for (ll v : adj[u]) {
        if (!visited[v]) dfs(v, adj, A, visited, curr);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, m;
    cin >> n >> m;
    vector<ll> A(n + 1);
    for (ll i = 1; i <= n; ++i) {
        cin >> A[i];
    }

    vector<vector<ll>> adj(n + 1);
    for (ll i = 0; i < m; ++i) {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool> visited(n + 1, false);
    ll ans = 0;
    bool initialized = false;
    for (ll i = 1; i <= n; ++i) {
        if (!visited[i]) {
            ll curr = 0;
            dfs(i, adj, A, visited, curr);
            if (!initialized) {
                ans = curr;
                initialized = true;
            } else {
                ans = max(ans, curr);
            }
        }
    }

    cout << ans << "\n";

    return 0;
}