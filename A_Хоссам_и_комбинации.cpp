#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll mn = 1e18, mx = -1e18;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] < mn) mn = a[i];
        if (a[i] > mx) mx = a[i];
    }
    if (mn == mx) {
        cout << n * (n - 1) << "\n";
        return;
    }
    ll cnt_mn = 0, cnt_mx = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == mn) cnt_mn++;
        if (a[i] == mx) cnt_mx++;
    }
    cout << 2 * cnt_mn * cnt_mx << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}