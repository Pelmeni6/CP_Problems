#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<vector<ll>> adj(n + 1);
    ll m = 0;
    for (ll i = 1; i <= n; ++i) {
        ll k;
        cin >> k;
        m += k;
        for (ll j = 0; j < k; ++j) {
            ll x;
            cin >> x;
            adj[i].push_back(x);
        }
        sort(adj[i].begin(), adj[i].end());
    }
    cout << n << " " << m << "\n";
    for (ll i = 1; i <= n; ++i) {
        for (ll x : adj[i]) cout << i << " " << x << "\n";
    }

    return 0;
}