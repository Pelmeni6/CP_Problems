#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    cout << n << "\n";
    for (int i = 1; i <= n; ++i) {
        sort(adj[i].begin(), adj[i].end());
        cout << adj[i].size();
        for (ll ans : adj[i]) {
            cout << " " << ans;
        }
        cout << "\n";
    }
    return 0;
}