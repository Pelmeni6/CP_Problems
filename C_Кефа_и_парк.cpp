#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n, m, valid_restaurants = 0;
vector<ll> cats;
vector<vector<ll>> adj;

void dfs(int u, int p, int consecutive_cats) {
    if (cats[u] == 1) {
        consecutive_cats++;
    } else consecutive_cats = 0;
    if (consecutive_cats > m) return;
    bool is_leaf = true;
    for (int v : adj[u]) {
        if (v != p) {
            is_leaf = false;
            dfs(v, u, consecutive_cats);
        }
    }
    if (is_leaf) valid_restaurants++;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n >> m;
    cats.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> cats[i];
    adj.resize(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1, 0, 0);
    cout << valid_restaurants << "\n";

    return 0;
}