#include<bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
    ll x, y;
    cin >> x >> y;
    ll ans = x - 2 * y;
    if (ans >= 0 && ans % 3 == 0 && (x + 4 * y) >= 0) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}