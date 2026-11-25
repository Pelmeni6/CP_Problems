#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n, m, ans = 0, l = 1;
    cin >> n >> m;
    vector<ll> limit(n + 1, 1);
    for (int i = 0; i < m; i++) {
        ll u, v;
        cin >> u >> v;
        if (u > v) swap(u, v);
        limit[v] = max(limit[v], u + 1);
    }
    for (int r = 1; r <= n; r++) {
        l = max(l, limit[r]);
        ans += (r - l + 1);
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}