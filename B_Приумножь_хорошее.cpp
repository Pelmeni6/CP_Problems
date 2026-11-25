#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve() {
    ll x, ans = 1;
    cin >> x;
    while (x > 0) ans *= 10, x /= 10;
    cout << ans + 1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}